#include<iostream>
using std::cin, std::cout, std::string;
struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};
class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode l3;
        ListNode* curr=&l3;
        int carry=0;
        while(l1!=nullptr||l2!=nullptr||carry==1){
            curr->val+=carry;
            if(l1!=nullptr){
                curr->val+=l1->val;
                l1=l1->next;
            }
            if(l2!=nullptr){
                curr->val+=l2->val;
                l2=l2->next;
            }
            carry=curr->val/10;
            curr->val=curr->val%10;
            if(l1!=nullptr||l2!=nullptr||carry==1){
                curr->next=new ListNode();
                curr=curr->next;
            }
        }
        return l3.next;
    }
};
int main(){
    return 0;
}