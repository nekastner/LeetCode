struct ListNode
{
	int              val;
	struct ListNode *next;
};


struct ListNode *getIntersectionNode(struct ListNode *headA, struct ListNode *headB)
{
	if (headA == nullptr || headB == nullptr)
	{
		return nullptr;
	}

	struct ListNode *a_ptr = headA;
	struct ListNode *b_ptr = headB;

	/* a and b are the separate branches, c is the shared tail.
	 * a_ptr runs over a, c and then b.
	 * b_ptr runs over b, c and then a.
	 * Both walk the same distance (a_len + c_len + b_len == b_len + c_len + a_len),
	 * so they meet at the start of c after the switch at the latest.
	 * Without an intersection, c is empty and both become nullptr at the same time.
	 */
	while (a_ptr != b_ptr)
	{
		a_ptr = a_ptr == nullptr ? headB : a_ptr->next;
		b_ptr = b_ptr == nullptr ? headA : b_ptr->next;
	}

	return a_ptr;
}
