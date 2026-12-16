class MyLinkedList {
public:
     class ListNode{
    public:
    int val;
    ListNode* next;
     ListNode(int val){
        this->val=val;
        this->next=NULL;
     }
     };
    ListNode *head;

    MyLinkedList() {
      head=NULL;
    }
    
    int get(int index) {
         ListNode* temp=head;
        for(int i=0;i<index;i++){
             if(temp==NULL){return -1;}
            temp=temp->next;
           
        }
    if(temp==NULL){return -1;}
        return temp->val;
    }
    
    void addAtHead(int val) {
     ListNode* temp=new  ListNode(val);
        temp->next=head;
        head=temp;
    }
    
    void addAtTail(int val) {
         ListNode* newnode=new  ListNode(val);
        if(head == NULL) {
        head = newnode;
        return;
    }
       ListNode* temp=head;
        while(temp->next!=NULL){
             temp=temp->next;
        }
        temp->next=newnode;
    }
    
    void addAtIndex(int index, int val) {
        if(index<0){return;}
        if(index==0){ addAtHead(val); return;}
        ListNode* newnode=new  ListNode(val);
        ListNode* temp=head;
       for(int i=1;i<index;i++){
        if(temp==NULL){return;}
        temp=temp->next;
       }
       if(temp==NULL){return;}
        newnode->next=temp->next;
        temp->next=newnode;
    }
    
    void deleteAtIndex(int index) {
     if(index < 0 || head == NULL) return;

    if(index == 0) {
        ListNode* temp = head;
        head = head->next;
        delete temp;
        return;
    }

        ListNode* temp=head;
       for(int i=1;i<index;i++){
        temp=temp->next;
        if(temp==NULL){return;}
       }
       if(temp->next==NULL){return;}
       temp->next=temp->next->next;
       }
    
};

/**
 * Your MyLinkedList object will be instantiated and called as such:
 * MyLinkedList* obj = new MyLinkedList();
 * int param_1 = obj->get(index);
 * obj->addAtHead(val);
 * obj->addAtTail(val);
 * obj->addAtIndex(index,val);
 * obj->deleteAtIndex(index);
 */