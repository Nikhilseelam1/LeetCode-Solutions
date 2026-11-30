class Cashier {
public:
    int n1;
    double discount1;
    vector<int>products1,prices1;
    int i;
    unordered_map<int,int>mp;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this -> n1 = n;
        this -> discount1 = discount;
        this -> products1 = products;
        this -> prices1 = prices;
        i=1;
        for(int i=0;i<products.size();i++){
            mp[products[i]]=prices[i];
        }
    }
    double getBill(vector<int> product, vector<int> amount) {
        double result = 0.0;
        for(int j=0; j<product.size() ; j++){
            result += (double)amount[j] * mp[product[j]];
        }
        if(i%n1 == 0){
            result= result * ((100.0 - discount1)/100.0);
        }
        i++;
        return result;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */