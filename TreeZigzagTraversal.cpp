#include<bits/stdc++.h">
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int x) {
        val = x;
        left = NULL;
        right = NULL;
    }
};

vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
    vector<vector<int>> result;
    if(root==NULL) return result;

    queue<TreeNode*> q;
    q.push(root);
    bool flag=true;

    while(!q.empty())
    {   
        int size=q.size();
        vector<int> levelNodes;

        for(int i=0; i<size; i++){
            TreeNode* curr= q.front();
            q.pop();

            levelNodes.push_back(curr->val);

            if(curr->left) q.push(curr->left);
            if(curr->right) q.push(curr->right);
        }

        if(flag==false){
            reverse(levelNodes.begin(),levelNodes.end());
        }

        result.push_back(levelNodes);
        flag=!flag;
        levelNodes.clear();
    }

    return result;
}

TreeNode* buildTree() {
    int val;
    cin >> val;
    if(val == -1) return NULL;

    TreeNode* root = new TreeNode(val);
    queue<TreeNode*> q;
    q.push(root);

    while(!q.empty()) {
        TreeNode* curr = q.front();
        q.pop();

        int leftVal, rightVal;
        cin >> leftVal;
        if(leftVal != -1) {
            curr->left = new TreeNode(leftVal);
            q.push(curr->left);
        }

        cin >> rightVal;
        if(rightVal != -1) {
            curr->right = new TreeNode(rightVal);
            q.push(curr->right);
        }
    }

    return root;
}

void printResult(vector<vector<int>> &res) {
    for(auto level : res) {
        for(int x : level) {
            cout << x << " ";
        }
        cout << endl;
    }
}

int main() {
    TreeNode* root = buildTree();

    vector<vector<int>> ans = zigzagLevelOrder(root);

    printResult(ans);

    return 0;
}