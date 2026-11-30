class Cashier {
public:
    int count=0;
    unordered_map<int,int>mp;
    int n;
    int discount;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n=n;
        this->discount=discount;
        int m=products.size();
        for(int i=0;i<m;i++){
            mp[products[i]]=prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        count++;
        double total=0;
        for(int i=0;i<product.size();i++){
            total+=mp[product[i]]*amount[i];
        }
        if(count%n==0)
        total=total*(100.0-discount)/100.0;
        return total;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */