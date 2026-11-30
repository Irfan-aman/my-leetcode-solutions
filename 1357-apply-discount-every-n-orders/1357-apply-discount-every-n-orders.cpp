class Cashier {
public:
    int n;
    int customer;
    int discount;
    unordered_map<int, int> mpp;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;
        for (int i = 0; i < products.size(); i++) {
            mpp[products[i]] = prices[i];
        }
        customer = 0;
    }

    double getBill(vector<int> product, vector<int> amount) {
        customer++;
        double total = 0;
        for (int i = 0; i < product.size(); i++) {
            total += (double)mpp[product[i]] * amount[i];
        }
        if (customer == n) {
            total *= (double)(100 - discount) / 100;
            customer = 0;
        }
        return total;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */