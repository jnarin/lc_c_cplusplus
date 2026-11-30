/*
Problem: 1357. Apply Discount Every n Orders
Link: https://leetcode.com/problems/apply-discount-every-n-orders/
*/


typedef struct {
    int n;
    int discount;
    int* products;
    int productsSize;
    int* prices;
    int pricesSize;
    int customerCount;
} Cashier;


Cashier* cashierCreate(int n, int discount, int* products, int productsSize, int* prices, int pricesSize) {
    Cashier *cashier = calloc(1, sizeof(Cashier));

    cashier->n = n;
    cashier->discount = discount;
    cashier->products = products;
    cashier->productsSize = productsSize;
    cashier->prices = prices;
    cashier->pricesSize = pricesSize;
    cashier->customerCount = 0;

    return cashier;
}

double cashierGetBill(Cashier* obj, int* product, int productSize, int* amount, int amountSize) {
    obj->customerCount++;
    double total = 0;
    for (int i = 0; i < productSize; i++) {
        for (int j = 0; j < obj->productsSize; j++) {
            if (product[i] == obj->products[j]) {
                total += amount[i] * obj->prices[j];
                break;
            }
        }
    }
    if (obj->customerCount % obj->n == 0) {
        total = total * (100 - obj->discount) / 100;
    }

    return total;
}

void cashierFree(Cashier* obj) {
    free(obj);
}

/**
 * Your Cashier struct will be instantiated and called as such:
 * Cashier* obj = cashierCreate(n, discount, products, productsSize, prices, pricesSize);
 * double param_1 = cashierGetBill(obj, product, productSize, amount, amountSize);
 
 * cashierFree(obj);
*/
