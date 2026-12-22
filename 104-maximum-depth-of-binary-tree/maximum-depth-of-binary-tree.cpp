class Solution {
public:
    int maxDepth(TreeNode* root) {
        if(root==NULL) return 0;
        int depth = 1;
        queue<TreeNode*>q;
        q.push(root);
        q.push(nullptr);

        while(!q.empty()){
            TreeNode*t = q.front();
            q.pop();
            if(t==nullptr){
                if(!q.empty()){
                    depth++;
                    q.push(nullptr);
                }else{
                    break;
                }
            }else{
                if(t->left){
                    q.push(t->left);
                }
                if(t->right){
                    q.push(t->right);
                }
            }
        }

        return depth;
    }
};