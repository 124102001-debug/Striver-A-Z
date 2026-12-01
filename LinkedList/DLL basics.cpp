/**
class ListNode
{
 * Definition for doubly-linked list.
 *  public:
 *      int data;
 *      ListNode *prev;
 *      ListNode *next;
 *      ListNode() : data(0), prev(nullptr), next(nullptr) {}
 *      ListNode(int x) : data(x), prev(nullptr), next(nullptr) {}
 *      ListNode(int x, ListNode *prev, ListNode *next) : data(x), prev(prev), next(next) {}
};
*/

class Solution
{
public:
    ListNode *arrayToDoublyLinkedList(vector<int> &arr) {
        ListNode *head =nullptr; // creting head node
        ListNode *prev=nullptr; // creating prev node
        for(int i=0 ; i<arr.size() ; i++){
            ListNode *newnode=new ListNode(arr[i]);
            if(head==nullptr){
                head=newnode;
            }else{
                prev->next=newnode; // prev node next connecting to newnode
                newnode->prev=prev; // newnode back conceting to prev
            }
            prev=newnode; // prev ponter moves to current node
        }
        return head;
        
    }
};





/**
class ListNode
{
 * Definition for doubly-linked list.
 *  public:
 *      int data;
 *      ListNode *prev;
 *      ListNode *next;
 *      ListNode() : data(0), prev(nullptr), next(nullptr) {}
 *      ListNode(int x) : data(x), prev(nullptr), next(nullptr) {}
 *      ListNode(int x, ListNode *prev, ListNode *next) : data(x), prev(prev), next(next) {}
};
*/

class Solution {
public:
    ListNode *deleteTail(ListNode *&head) {
        ListNode *node =head;
        if(head==nullptr){ // head is null
            return nullptr;
        }if(head->next==nullptr){
            delete head; //head is single node
            return nullptr;
        }
        while(node!=nullptr && node->next!=nullptr){
            node=node->next; //move node till tail
        }
        node->prev->next=nullptr; // making deleting node prev node next null 
        delete node; 
        return head;
    }
};
