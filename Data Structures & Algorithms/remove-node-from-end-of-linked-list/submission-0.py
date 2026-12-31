# Definition for singly-linked list.
# class ListNode:
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next

class Solution:
    def removeNthFromEnd(self, head: Optional[ListNode], n: int) -> Optional[ListNode]:
        p1, p2 = head, head

        for i in range(n-1):
            p2 = p2.next
        
        prev = None
        while p2.next is not None:
            p2 = p2.next
            prev = p1
            p1 = p1.next

        # remove nth node
        if prev is not None:
            prev.next = p1.next
        else: # p1 must be head
            head = p1.next

        return head

        
        