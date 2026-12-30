#include <stddef.h>


struct ListNode
{
	int              val;
	struct ListNode *next;
};


struct ListNode *rotateRight(struct ListNode *head, int k)
{
	if (head == NULL)
	{
		return NULL;
	}

	int              len  = 1;
	struct ListNode *tail = head;
	while (tail->next != NULL)
	{
		tail = tail->next;
		len++;
	}
	tail->next = head;

	struct ListNode *new_tail = head;
	for (int i = 1; i < len - (k % len); i++)
	{
		new_tail = new_tail->next;
	}

	struct ListNode *new_head = new_tail->next;
	new_tail->next            = NULL;
	return new_head;
}
