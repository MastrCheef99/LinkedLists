#ifndef LINKLIST_H_
#define LINKLIST_H_

typedef struct LinkedListNode {
	int val;
	struct LinkedListNode* next;
} LinkedListNode;
LinkedListNode* createLinkedList(int val);
LinkedListNode* createLinkedListNode(int val, LinkedListNode* ptr);
LinkedListNode* findLastNode(LinkedListNode* root);
LinkedListNode* insertStart(int val, LinkedListNode* root);
void destroyList(LinkedListNode* root);

#endif
