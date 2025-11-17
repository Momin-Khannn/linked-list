#include <iostream>
using namespace std;
struct Node{
	int value;
	node* next;
	
	node(int x){
		value = x;
		next = nullptr;
	}
	
};

class sll{
	private:
		node* head, tail;
		int len;
		
	public:
		sll(){
			head = tail = nullptr;
			len = 0;
		}
		
//		node* insert(node* temp, int value){
//			if(temp == nullptr){
//				temp = new node(value);
//				if(head == nullptr){
//					head = temp;
//				}
//				return temp;
//			}
//			temp -> next = insert(temp* next, value)
//			return temp;
//		}


void insert(int value){
	if(head == nullptr){
		head = new node(value);
		head = tail;
		len++;
	}
	temp -> next = new node(value);
	len++;
	return;
    }
    
	voide insert2(int value){
		
	}
};

int main(int argc, char** argv) {
	return 0;
}