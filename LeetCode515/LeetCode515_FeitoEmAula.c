int *largestValues( struct TreeNode *root, int *returnSize ) {
/* >>> ESCREVA SUA SOLUÇÃO AQUI DENTRO <<< */
	int *res;
	*returnSize = Altura(root);
	if (root == NULL){
		return NULL;
	}else {
		res = malloc (sizeof(int));
		res[linha] = root->val;
	}
		if (root->left != NULL || root->right != NULL){
			*returnSize +=1;
			res[*returnSize - 1] = maiorValor(root);
			
		}
	( void )root;
	return res;
}

int Altura(struct TreeNode *root){
	iEsq = 0;
	iDir = 0;

	if (root == NULL){
		return 0;
	}
	iEsq = Altura(root->left);
	iDir = Altura(root->right);

	if (iEsq > iDir){
		return iEsq;
	}else{
		return iDir;
	}
}
int maiorValor(struct TreeNode *root){
	int maior;
		if (root->left != NULL && root->right != NULL){
			if (root->left->val > root->right->val){
				maior = maior = root->left->val;
			}else{
				maior = root->right->val;
			}
		}else if (root->left == NULL && root->right != NULL){
			maior = root->right->val;
		}else if (root->left != NULL && root->right == NULL){
			maior = root->left->val;
		}
	return maior;
}
