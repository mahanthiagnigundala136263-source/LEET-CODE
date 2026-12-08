
class Solution {
public:
    Node* connect(Node* root) {

        if (root == NULL)
            return NULL;

        if (root->left != NULL) {

            // Connect left child to right child
            root->left->next = root->right;

            // Connect right child to next parent's left child
            if (root->next != NULL) {
                root->right->next = root->next->left;
            }

            // Recursive calls
            connect(root->left);
            connect(root->right);
        }

        return root;
    }
};
