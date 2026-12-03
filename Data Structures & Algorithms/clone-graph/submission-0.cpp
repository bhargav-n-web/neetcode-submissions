/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
*/

class Solution {
public:
    Node* cloneGraph(Node* node) {
        if(node==nullptr) return nullptr;
        vector<Node*>address(101,nullptr);
        vector<bool>visited(101,false);
        queue<Node*> q;
        q.push(node);
        visited[node->val]=true;
        while(!q.empty()){
            Node* current=q.front();
            int val=current->val;
            if(address[val]==nullptr){
                    Node* new_node=new Node(val);
                    address[val]=new_node;
            }
            for(auto x:current->neighbors){
                if(address[x->val]==nullptr){
                    Node* neigbour=new Node(x->val);
                    address[x->val]=neigbour;}
                address[val]-> neighbors.push_back(address[x->val]);
                if(!visited[x->val]){
                    q.push(x);
                    visited[x->val]=true;
                }
            }
           
            q.pop();
        }
        return address[node->val];

    }
};
