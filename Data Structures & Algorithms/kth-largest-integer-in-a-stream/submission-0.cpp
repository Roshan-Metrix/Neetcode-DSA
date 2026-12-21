class KthLargest {
public:
    vector<int> newNum;
    int k;

    KthLargest(int k, vector<int>& nums) {
        this -> k = k;
        newNum = nums;
    }

    int add(int val) {
        newNum.push_back(val);
        sort(newNum.begin(), newNum.end(), greater<>());
        return newNum[k - 1];
    }
};
