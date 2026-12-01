
class Codec {
public:

    void preorder(TreeNode* root, string& ans) {
        if(root == NULL) return;

        ans += to_string(root->val) + ",";

        preorder(root->left, ans);
        preorder(root->right, ans);
    }

    string serialize(TreeNode* root) {
        string ans = "";
        preorder(root, ans);
        return ans;
    }

    TreeNode* solve(vector<int>& pre, long long mini,
                    long long maxi, int& i) {

        if(i >= pre.size()) return NULL;

        if(pre[i] <= mini || pre[i] >= maxi)
            return NULL;

        TreeNode* root = new TreeNode(pre[i++]);

        root->left = solve(pre, mini, root->val, i);
        root->right = solve(pre, root->val, maxi, i);

        return root;
    }

    TreeNode* bstFromPreorder(string& preorder) {

        vector<int> pre;
        stringstream ss(preorder);
        string temp;

        while(getline(ss, temp, ',')) {
            if(!temp.empty())
                pre.push_back(stoi(temp));
        }

        int i = 0;

        return solve(pre, LLONG_MIN, LLONG_MAX, i);
    }

    TreeNode* deserialize(string data) {
        return bstFromPreorder(data);
    }
};
