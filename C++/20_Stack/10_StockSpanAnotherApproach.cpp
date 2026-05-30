#include <iostream>
#include <stack>
#include <vector>

using namespace std;

void StockSpan(vector<int> stock, vector<int>& span) {
    stack<int> s;

    // first day's span is always 1
    s.push(0);
    span[0] = 1;

    for (int i = 1; i < stock.size(); i++) {
        int curr = stock[i];

        // pop while current stock price is higher
        while (!s.empty() && curr >= stock[s.top()]) {
            s.pop();
        }

        if (s.empty()) {
            span[i] = i + 1;
        } else {
            span[i] = i - s.top();
        }

        // push current index
        s.push(i);
    }

    for (int i = 0; i < span.size(); i++) {
        cout << span[i] << " ";
    }
}

int main() {
    vector<int> stock = {100, 80, 60, 70, 60, 85, 100};
    vector<int> span(7, 0);

    StockSpan(stock, span);

    return 0;
}