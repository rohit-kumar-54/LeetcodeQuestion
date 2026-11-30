class Cashier {
public:
    unordered_map<int, int> mp;
    int customerNo = 0;
    int temp = 0;
    int dis = 0;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {

        int len = products.size();
        for (int i = 0; i < len; i++) {
            mp[products[i]] = prices[i];
        }

        customerNo = n;
        dis = discount;
    }

    double getBill(vector<int> product, vector<int> amount) {

        double bill = 0.0;
        temp++;
        for (int i = 0; i < product.size(); i++) {
            bill += (mp[product[i]] * amount[i]);
        }

        if (temp == customerNo) {
            bill *= ((100.0 - dis) / 100.0);
            temp = 0;
        }

        return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */