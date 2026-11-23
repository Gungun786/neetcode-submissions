class MyHashMap {
public:
vector<pair<int,int>> mp;

    MyHashMap() {
        vector<pair<int,int>> mp;
        mp.clear();

    }
    
   void put(int key, int value) {

    for(auto &p : mp){
        if(p.first == key){
            p.second = value;
            return;
        }
    }

    mp.push_back({key,value});
}
    
  int get(int key) {

    for(auto &p : mp){
        if(p.first == key)
            return p.second;
    }

    return -1;
}
    
    void remove(int key) {

    for(int i=0;i<mp.size();i++){

        if(mp[i].first == key){
            mp.erase(mp.begin()+i);
            return;
        }
    }
}
};

/**
 * Your MyHashMap object will be instantiated and called as such:
 * MyHashMap* obj = new MyHashMap();
 * obj->put(key,value);
 * int param_2 = obj->get(key);
 * obj->remove(key);
 */