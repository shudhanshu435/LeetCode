class Cashier {
    int n, discount, cnt;
    vector<int> price;

public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices)
        : n(n), discount(discount), cnt(0), price(201, 0) {
        for (int i = 0; i < products.size(); i++)
            price[products[i]] = prices[i];
    }

    double getBill(vector<int> product, vector<int> amount) {
        double bill = 0;
        for (int i = 0; i < product.size(); i++)
            bill += amount[i] * price[product[i]];
        if (++cnt == n)
            cnt = 0, bill *= ((100.0 - discount) / 100.0);
        return bill;
    }
};