class ProductOfNumbers {
public:
    int i =0 ;
    vector<int> pref;
    ProductOfNumbers() {
        
    pref.push_back(1);
    }
    void add(int num) {
        if(num == 0) {
            pref.clear();
            pref.push_back(1);
            i = 0;
        }
        else{
        // pref.push(num);
        i++;
        pref.push_back(pref.back()*num);
        }
    }
    
    int getProduct(int k) {
        if(k>i) return 0;
        return pref[i]/pref[i-k];
    }
};

/**
 * Your ProductOfNumbers object will be instantiated and called as such:
 * ProductOfNumbers* obj = new ProductOfNumbers();
 * obj->add(num);
 * int param_2 = obj->getProduct(k);
 */