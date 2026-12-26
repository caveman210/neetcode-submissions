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
    unordered_map<Node*, Node*> hmap;
    Node* cloneGraph(Node* node) {
        if(node == nullptr) return nullptr;

        if(hmap.find(node) != hmap.end()){
            return hmap[node];
        }

        Node* nd = new Node(node->val);
        hmap[node] = nd;

        for(Node* n: node->neighbors){
            nd->neighbors.push_back(cloneGraph(n));
        }

        return nd;
    }
};
