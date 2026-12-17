// There is a supermarket that is frequented by many customers. The products sold at the supermarket are represented as two parallel integer arrays products and prices, where the ith product has an ID of products[i] and a price of prices[i]. When a customer is paying, their bill is represented as two parallel integer arrays product and amount, where the jth product they purchased has an ID of product[j], and amount[j] is how much of the product they bought. Their subtotal is calculated as the sum of each amount[j] * (price of the jth product). The supermarket decided to have a sale. Every nth customer paying for their groceries will be given a percentage discount. The discount amount is given by discount, where they will be given discount percent off their subtotal. More formally, if their subtotal is bill, then they would actually pay bill * ((100 - discount) / 100). Implement the Cashier class:

//     1 - Cashier(int n, int discount, int[] products, int[] prices) Initializes the object with n, the discount, and the products and their prices.
//     2 - double getBill(int[] product, int[] amount) Returns the final total of the bill with the discount applied (if any). Answers within 10-5 of the actual value will be accepted. 







#include <bits/stdc++.h>
using namespace std;

class Cashier {
public:
    int n, discount, cnt;
    unordered_map<int, int> price;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this -> n = n;
        this -> discount = discount;
        cnt = 0;
        for (int i = 0; i < products.size(); i++) price[products[i]] = prices[i];
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        cnt++;
        double bill = 0;
        for (int i = 0; i < product.size(); i++) bill += (double)amount[i] * price[product[i]];
        if (cnt % n == 0) bill = bill * (100 - discount) / 100.0;
        return bill;
    }
};

int main() {
    vector<int> products = {1, 2, 3, 4, 5, 6};
    vector<int> prices = {100, 200, 300, 400, 300, 200};
    Cashier* obj = new Cashier(3, 50, products, prices);
    vector<int> product1 = {1, 2};
    vector<int> amount1 = {1, 2};
    cout << "Bill 1: " << obj->getBill(product1, amount1) << endl;
    vector<int> product2 = {3, 4};
    vector<int> amount2 = {1, 2};
    cout << "Bill 2: " << obj->getBill(product2, amount2) << endl;
    vector<int> product3 = {5};
    vector<int> amount3 = {5};
    cout << "Final Bill: " << obj->getBill(product3, amount3) << endl;
}