#include<iostream>
using std::cin, std::cout, std::string;
class Node{
    public:
    int num;
    Node* next;
};
void printlist(Node*head){
    while(head!=NULL){
        cout<<head->num<<"\n";
        head=head->next;
    }
}
int main(){
    Node* head=new Node();
    Node* second=new Node();
    Node* third=new Node();
    head->num=1;
    head->next=second;
    second->num=2;
    second->next=third;
    third->num=3;
    third->next=NULL;
    printlist(head);
    delete head;
    delete second;
    delete third;
    return 0;
}