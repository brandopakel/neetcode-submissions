struct TreeNode{
    int key;
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int k, int v): key(k), val(v), left(nullptr), right(nullptr) {} 
};

class TreeMap {

private:
    TreeNode* root;

public:
    TreeMap() {
        root = nullptr;
    }

    void insert(int key, int val) {
        if(root == nullptr){
            root = new TreeNode(key, val);
            return;
        }
        TreeNode* curr = root;
        while(true){
            if(curr->key == key){
                curr->val = val;
                return;
            }
            else if(curr->key < key){
                if(curr->right == nullptr){
                    curr->right = new TreeNode(key, val);
                    return;
                }
                curr = curr->right;
            }
            else if(curr->key > key){
                if(curr->left == nullptr){
                    curr->left = new TreeNode(key,val);
                    return;
                }
                curr = curr->left;
            }
        }
    }

    int get(int key) {
        TreeNode* curr = root;
        while(curr!=nullptr){
            if(curr->key == key){
                return curr->val;
            }
            else if(curr->key < key){
                curr = curr->right;
            }
            else{
                curr = curr->left;
            }
        }
        return -1;
    }

    int getMin() {
        if(root == nullptr){
            return -1;
        }
        TreeNode* curr = root;
        while(curr->left != nullptr){
            curr = curr->left;
        }
        return curr->val;
    }

    int getMax() {
        if(root == nullptr){
            return -1;
        }
        TreeNode* curr = root;
        while(curr->right != nullptr){
            curr = curr->right;
        }
        return curr->val;
    }

    TreeNode* removeHelper(TreeNode* node, int key){
        if(node == nullptr){
            return nullptr;
        }

        if(key < node->key){
            node->left = removeHelper(node->left, key);
        } else if(key > node->key){
            node->right = removeHelper(node->right, key);
        } else{
            if(node->left == nullptr){
                TreeNode* child = node->right;
                delete node;
                return child;
            }
            if(node->right == nullptr){
                TreeNode* child = node->left;
                delete node;
                return child;
            }

            // two children
            TreeNode* succ = node->right;
            while(succ->left != nullptr){
                succ = succ->left;
            }
            node->key = succ->key;
            node->val = succ->val;
            node->right = removeHelper(node->right, succ->key);
        }
        return node;
    }

    void remove(int key) {
        root = removeHelper(root, key);
    }

    void inorder(TreeNode* node, std::vector<int>& out){
        if(node == nullptr){
            return;
        }
        inorder(node->left, out);
        out.push_back(node->key);
        inorder(node->right, out);
    }

    std::vector<int> getInorderKeys() {
        std::vector<int> result;
        inorder(root, result);
        return result;
    }
};
