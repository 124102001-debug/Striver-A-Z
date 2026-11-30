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
        ListNode* deleteTail(ListNode* &head) {
            //your code goes here
            ListNode *node=head;
            ListNode *prev;
            if(head==nullptr){
                return head;//when head is null ptr
            }
            if(head->next==nullptr){
                delete head;
                head=nullptr;// when single node
                return head;;
            }
            while(node->next!=nullptr){
                prev=node;//tail case
                node=node->next;
            }
            prev->next=nullptr;
            delete node;
            return head;
        }
};





//deleting kth node3



class Solution {
    public:
        ListNode* deleteKthNode(ListNode* &head, int k) {
            ListNode *node=head;
            ListNode *prev;
            ListNode *temp;
            //head case
            if(head==nullptr){
                return nullptr;
            }
            if(k==1){ //deleting head pointer
                temp=head;
                head=head->next;
                delete temp;
                return head;
            }
            int i=1;
            while(node!=nullptr && i<k){ 
                prev=node;
                node=node->next;
                i++;
            }
            if(node==nullptr){
                return head;
            }
            prev->next=node->next;
            delete node;
            return head;
        }
};










class Solution {
    public:
        ListNode* insertAtKthPosition(ListNode* &head, int X, int K) {
            ListNode *newnode = new ListNode(X);
            ListNode *node=head;
            int i=1;
            if(K==1){
                newnode->next=head;
                head=newnode;
                return head;
            }
            while(node!=nullptr && i<K-1){
                node=node->next;
                i++;
            } 
            if(node==nullptr){
                return head;
            }
            newnode->next=node->next;
            node->next=newnode;
            return head;
        }
};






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
        ListNode* insertBeforeX(ListNode* &head, int X, int val) {

             ListNode *newnode = new ListNode(val);
            ListNode *node=head;
            int i=1;
            if(head==nullptr){
                return nullptr;
            }
            if(head->data==X){
                newnode->next=head;
                head=newnode;
                return head;
            }
           // ListNode *prev;
            while(node!=nullptr && node->next!=nullptr && node->next->data!=X ){  // by this if x ws not found then node pointer stopped at last node where node->next== null makes loops stop
              //  prev=node;
                node=node->next;
            } 
            if(node->next==nullptr){ // if not found mean node ->next == nill
                return head;
            }
            newnode->next=node->next;
            node->next=newnode;
            //newnode->next=node;
           // prev->next=newnode;
            return head;
        }
};







class Solution {
public:
    int getLength(ListNode* head) {
        ListNode *node=head;
        int count=0;
        while(node!=nullptr){
            node=node->next;
            count++;
        }
        return count;
    }
};












class Solution {
public:
    bool searchKey(ListNode* head, int key) {
        // Your code goes here
        ListNode *node=head;
        if (head == nullptr){
            return false;
        }else if(head->data==key){
            return true;
        }else{
             while(node!=nullptr){
                if(node->data == key){
                    return true;
                }else{
                    node=node->next;
                }
             }
        }
        return false;
    }
};
