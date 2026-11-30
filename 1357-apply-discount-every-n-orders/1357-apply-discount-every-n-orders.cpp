class Cashier {
public:
int n,discount,cnt=0;
vector<int>products,prices;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n=n;
        this->discount=discount;
        this->products=products;
        this->prices=prices;

    }
    
    double getBill(vector<int> product, vector<int> amount) {
        unordered_map<int,int>mp;
        for(int i=0;i<products.size();i++){
            mp[products[i]]=prices[i];
        }
        double sum=0;
        for(int i=0;i<product.size();i++){
            sum+=amount[i]*mp[product[i]];
        }
        cnt++;
        if(cnt%n==0){

        sum=sum*((100.0-discount)/100.0);
        }

        return sum;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */