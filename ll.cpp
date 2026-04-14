#include <iostream>
using namespace std;
// only difference in Class & Struct is , all structs methods are public 
// but all class members are by default private and indepedent to change to public/protected
// // This is the declaration of user-defined data type(node), like pre-defined is int.
// struct node{
//     int x;
//     int y;
// };// don't miss the semi-colon ; here 

// int main(){ 
//     node first;//here node is the type and n is the variable.
//     first.x = 1;
//     first.y = 5;
//     node second = {1,2};
//     node third{1,2};
//     cout <<first.x;
//     return 0;
// }

// struct Node{
//     int data;
//     Node* next;

//     Node(int value){
//         data = value;
//         next = nullptr;
//     }
// };
// int main(){
//     Node* head;
//     // Node* sec = new Node(1); both are similar - uniform initialization (modern c++)
//     Node* sec = new Node{1};// constructor call 
//     Node* first = new Node{2};
//     first -> next = sec;
//     cout<<first -> data;
//     cout<<first -> next -> data;
//     delete(first);
//     delete(sec);
//     return 0;
// }

struct Node{
    int data;
    Node* next;

    Node(int value){
        data = value;
        next = nullptr;
    }
};

int main(){
    Node* head = nullptr;
    Node* tail = nullptr;
    int n;
    //taking 5 node
    for(int i=0; i<5; i++){
        cin>>n;
        Node* newNode = new Node(n);
        if(head == nullptr){
            head = newNode;
            tail = newNode;
        }
        else{
            tail -> next = newNode;
            tail = newNode;
        }
    }
    // traversing
    Node* temp = head;
    while(temp != nullptr){
        cout<<temp -> data<< " -> ";
        temp = temp ->next;
    }
    cout<<"NULL\n";

    // delete 
    temp = head;
    while(temp != nullptr){
        // temp = temp ->next; need to store the address of next node , here intializing temp twice
        // Node* nextNode = temp; //not temp
        Node* nextNode = temp->next;
        delete temp;
        // temp = temp -> next; temp is invalid here 
        temp = nextNode;
    }
    return 0;
}
