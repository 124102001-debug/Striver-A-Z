/*
Definition of singly linked list:
class ListNode{
  public:
    int data;
    ListNode *next;
    ListNode() : data(0), next(nullptr) {}
    ListNode(int x) : data(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : data(x), next(next) {}
};
*/

class Solution {
public:
    vector<int> LLTraversal(ListNode *head) {
        vector<int> result;
        ListNode* node=head;
        while(node!=nullptr){
            result.push_back(node->data);
            node=node->next;
        }


        //insertion
        ListNode *newnode = new ListNode();
        newnode->data=10;
        newnode->next=nullptr;
        if(head==nullptr){
            head=newnode;
            return ;
        }
        ListNode *temp=head;
        while(temp->next!=nullptr){
            temp=temp->next;
        }
        temp->next=newnode;

        // deletion
        if(head==nullptr){
            return head;
        }
        if(head->data==target){
            temp=head;
            head=head->next;
            delete temp;
        }
        while(node!=nullptr && node->data!=target){
            ListNode *prev=node; 
            node=node->next;
        }
        if(node==nullptr){ // when target not found
            return head;
        }
        prev->next=node->next;
        delete node;
        return result;
    }
};
