struct ListNode
{
	int              val;
	struct ListNode *next;
};


struct ListNode *removeElements(struct ListNode *head, int val)
{
	/* Remove all nodes with invalid values.
	 */

	struct ListNode *iter = head;

	while (iter != nullptr && iter->next != nullptr)
	{
		// If the next node has an invalid value, rmeove it.
		if (iter->next->val == val)
		{
			iter->next = iter->next->next;
		}
		// If the next node has a valid value, move onto it.
		else
		{
			iter = iter->next;
		}
	}

	/* Go to the first node with a valid value and set it as the new head before returning it.
	 * (After the previous steps, this must be at latest the first node after the original head.)
	 */

	while (head != nullptr && head->val == val)
	{
		head = head->next;
	}

	return head;
}
