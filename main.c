#include <stdio.h>
#include "linklist.h"

int main(){
	LinkedListNode* root = createLinkedList(10);
	root = insertStart(59, root);
	root = insertStart(245, root);
	LinkedListNode* lnode = findLastNode(root);
	printf("%d\n", lnode->val);
	destroyList(root);
	return 0;
}
