class PrefixTree {
public:
    PrefixTree *keys[26]; 
    bool isEndOfWord;  

    PrefixTree() {
        for(int i = 0; i < 26; i++) {
            keys[i] = nullptr; 
        } 
        isEndOfWord = false; 
    }
    
    void insert(string word) {
        PrefixTree *curr = this; 
        for(char c : word) {
            if(curr->keys[c - 'a'] == nullptr) {
                curr->keys[c - 'a'] = new PrefixTree(); 
                curr = curr->keys[c - 'a']; 
            }
            else {
                curr = curr->keys[c - 'a']; 
            }
        }
        curr->isEndOfWord = true; 
    }
    
    bool search(string word) {
        PrefixTree *curr = this; 
        for(char c : word) {
            if(curr->keys[c - 'a']) curr = curr->keys[c - 'a']; 
        }
        if(curr->isEndOfWord == true) return true; 
        return false; 
    }
    
    bool startsWith(string prefix) {
        PrefixTree *curr = this; 
        for(char c : prefix) {
            if(curr->keys[c - 'a'] == nullptr) return false; 
            curr = curr->keys[c - 'a']; 
        }
        return true; 
    }
};
