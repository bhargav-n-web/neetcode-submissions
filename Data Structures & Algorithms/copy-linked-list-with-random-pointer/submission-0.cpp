/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
private:
    unordered_map<Node*,Node*> addr_map;
public:
    Node* copyRandomList(Node* head) {
        if(head==nullptr)
            return nullptr;
        Node* prev=nullptr;Node* walker=head;
        while(walker!=nullptr){
            if(addr_map.find(walker)==addr_map.end()){
                addr_map[walker]=new Node(walker->val);
            }
            if(walker->random!=nullptr){
                if(addr_map.find(walker->random)==addr_map.end()){
                    addr_map[walker->random]=new Node(walker->random->val);
                }
                addr_map[walker]->random=addr_map[walker->random];
            }
            if(prev!=nullptr){
                prev->next=addr_map[walker];
            }
            prev=addr_map[walker];
            walker=walker->next;
        }
        return addr_map[head];        
    }
};
