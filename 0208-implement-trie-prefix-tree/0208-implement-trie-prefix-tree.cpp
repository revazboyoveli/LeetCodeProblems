class Trie {

private:
    struct TrieNode{
        TrieNode* children[26];
        bool isEnd;
        TrieNode(){
            isEnd = false;
            for(int i = 0; i < 26; i++){
                children[i] = nullptr;
            }
        }
    };
    TrieNode* root;
    TrieNode* find(const string& s){
        TrieNode* curr = root;
        for(char c : s){
            int ind = c - 'a';
            if(!curr->children[ind]){
                return nullptr;
            }
            curr = curr->children[ind];
        }
        return curr;
    }
public:
    Trie() {
        root = new TrieNode(); 
    }
    
    void insert(string word) {
        TrieNode* curr = root;
        for(char c : word){
            int ind = c - 'a';
            if(!curr->children[ind]){
                curr->children[ind] = new TrieNode();
            }
            curr = curr->children[ind];
        }
        curr->isEnd = true;
    }
    
    bool search(string word) {
        TrieNode* curr = root;
        for(char c : word){
            int ind = c - 'a';
            if(!curr->children[ind]){
                return false;
            }
            curr = curr->children[ind];
        }
        return curr && curr->isEnd;
    }
    
    bool startsWith(string prefix) {
        return find(prefix) != nullptr;
    }
};

/**
 * Your Trie object will be instantiated and called as such:
 * Trie* obj = new Trie();
 * obj->insert(word);
 * bool param_2 = obj->search(word);
 * bool param_3 = obj->startsWith(prefix);
 */