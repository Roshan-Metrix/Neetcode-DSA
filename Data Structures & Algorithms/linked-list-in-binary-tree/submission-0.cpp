class Solution {
public:
    bool isSubPath(ListNode* head, TreeNode* root) {
        if(!root){
            return false;
        }

        queue<TreeNode*> q;
        q.push(root);

        while(!q.empty()){
            TreeNode* node = q.front();
            q.pop();
            if(node -> val == head -> val && match(head, node)){
                return true;
            }
            if(node -> left){
                q.push(node -> left);
            }
            if(node -> right){
                q.push(node -> right);
            }
        }
        return false;
    }

private:
    bool match(ListNode* listNode, TreeNode* treeNode){
        if(!listNode){
            return true;
        }

        if(!treeNode || treeNode -> val != listNode -> val){
            return false;
        }

        return match(listNode -> next, treeNode -> left) || match(listNode -> next, treeNode -> right);
    }
};
