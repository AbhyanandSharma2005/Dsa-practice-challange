class Cashier {
public:
    int n;
    int curr;
    double discount;
    unordered_map<int,int> mp;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices):n(n),discount(double(100-discount)/100),curr(0) {
        for(int i = 0;i<products.size();++i)
        {
            mp[products[i]]=prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        double sum = 0;
        for(int i = 0;i<product.size();++i)
        {
            sum+=mp[product[i]]*amount[i];
        }
        if((++curr)%n==0)
            sum*=discount;
        return sum;
    }
};

