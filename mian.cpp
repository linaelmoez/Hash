#include <iostream>
using namespace std;

class node{
    public:
    int data;
    node *next;
    node(int data){
        this->data =data;
        next = nullptr;
    }
};

class hashTable{
    public:
    node** table;
    int size;
    hashTable(int size){
        this->size=size;
        table = new node*[size];
        for(int i=0; i<size ; i++){
            table[i]=nullptr;
        }
    }

    int hashFunc(int data){
        return data % size;
    }
    void insert(int data){
        int index = hashFunc(data);
        node *newnode = new node(data);
        newnode->next = table[index];
        table[index]=newnode;
    }
    bool search(int data){
       int index = hashFunc(data);
       node *current = table[index];
       while(current!=nullptr){
            if(current->data==data)
                return true;
            current = current->next;
       }
       return false;
    }
    void display(){
        
        for(int i =0;i<size;i++){
            node *current = table[i];
            while(current!=nullptr){
                cout<<current->data<<" ";
                current = current->next;
            }
        }
    }
    ~hashTable(){
        for(int i =0;i<size;i++){
            node *current = table[i]; 
            while(current!=nullptr){
                node * temp = current->next;
                delete current;
                current = temp;
            }
        }
        delete [] table;
    }
};

int main(){
    hashTable h(10);
    h.insert(0);
    h.insert(1);
    h.insert(2);
    h.insert(3);
    h.insert(4);
    h.insert(5);
    h.insert(6);
    h.insert(7);
    h.insert(8);
    h.insert(9);
    h.insert(10);
    cout<<(h.search(0) ? "FOUND" : "Not found") <<endl;
    cout<<(h.search(2) ? "FOUND" : "Not found") <<endl;
    cout<<(h.search(30) ? "FOUND" : "Not found") <<endl;
    cout<<(h.search(10) ? "FOUND" : "Not found") <<endl;
    h.display();
    cout<<endl;
    cout<<"helloo"<<endl;

   
}