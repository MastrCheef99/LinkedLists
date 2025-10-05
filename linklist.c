#include "linklist.h"
#include <stdio.h>
#include <stdlib.h>

LinkedListNode* createLinkedList(int val){
	LinkedListNode* lnode = (LinkedListNode*)malloc(sizeof(LinkedListNode));
	lnode->val = val;
	lnode->next = NULL;
	return lnode;
}

LinkedListNode* createLinkedListNode(int val, LinkedListNode* ptr){
	LinkedListNode* lnode = (LinkedListNode*)malloc(sizeof(LinkedListNode));
	lnode->val = val;
	lnode->next = ptr;
	return lnode;
}

LinkedListNode* findLastNode(LinkedListNode* root){
	if (root->next == NULL){
		return root;
	}
	LinkedListNode* nextNode = root->next;
	while (nextNode->next != NULL){
		nextNode = nextNode->next;
	}
	return nextNode;
}

LinkedListNode* insertStart(int val, LinkedListNode* root){
	LinkedListNode* lnode = createLinkedListNode(val, root);
	return lnode;
}

void destroyList(LinkedListNode* root){
	LinkedListNode* lon = root;
	LinkedListNode* lnext;
	while(lon != NULL){
		lnext = lon->next;
		free(lon);
		lon = lnext;
	}
	return;
}
