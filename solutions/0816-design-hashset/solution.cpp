class MyHashSet {
public:
        vector<int> hs;
    MyHashSet() {
        
    }
    // void print(){
    //     // cout<<hs[hs.size()];
    //     for(int i = 0 ; i < hs.size() ; i++) cout<<hs[i]<<" ";
    //     cout<<"\n";
    // }
    void add(int key) {
        for(int i = 0 ; i < hs.size() ; i++){
            if(hs[i] == key) return;
        }
        hs.push_back(key);
        // print();
    }
    
    void remove(int key) {
        // print();
        for(int i = 0 ; i < hs.size() ; i++){
            if(hs[i] == key){
               hs.erase(hs.begin() + i);
                break;
        }
    }
    }
    
    bool contains(int key) {
        // print();
        for(int i = 0 ; i < hs.size() ; i++){
            if(hs[i] == key ) return true;

        }
        return false;
    }
};

/**
 * Your MyHashSet object will be instantiated and called as such:
 * MyHashSet* obj = new MyHashSet();
 * obj->add(key);
 * obj->remove(key);
 * bool param_3 = obj->contains(key);
 */
