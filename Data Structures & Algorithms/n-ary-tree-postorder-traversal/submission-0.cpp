/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> children;

    Node() {}

    Node(int _val) {
        val = _val;
    }

    Node(int _val, vector<Node*> _children) {
        val = _val;
        children = _children;
    }
};
*/

class Solution {
vector<int> res;
public:
    vector<int> postorder(Node* root) {
        dfs(root);
        return res;
    }

private:
    void dfs(Node* node){
        if(node == nullptr)
            return;

        for(auto child : node -> children){
            dfs(child);
        }
        res.push_back(node -> val);
    }
};