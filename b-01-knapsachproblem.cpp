# PRACTICAL 5: FRACTIONAL KNAPSACK USING GREEDY ALGORITHM

## Aim
To implement the Fractional Knapsack Problem using a Greedy Algorithm and analyze its correctness, time complexity, and space complexity.

## Theory
The Knapsack Problem is an optimization problem in which we have a knapsack with a fixed capacity and a set of items.

Each item has:
- Profit (value)
- Weight

In the Fractional Knapsack Problem, we can take a fraction of an item.

The objective is to maximize the total profit without exceeding the capacity of the knapsack.

## Greedy Strategy
The greedy strategy selects items according to their profit-to-weight ratio.

Profit-to-weight ratio:

ratio = profit / weight

Steps:
1. Calculate the profit-to-weight ratio of each item.
2. Sort the items in decreasing order of ratio.
3. Select the item with the highest ratio first.
4. If the complete item fits, take it.
5. Otherwise, take the fraction that fits in the remaining capacity.
6. Stop when the knapsack becomes full.

## Algorithm
1. Start.
2. Read the number of items.
3. Read the profit and weight of each item.
4. Calculate the ratio of each item.
5. Sort items in descending order of ratio.
6. Initialize totalProfit = 0.
7. For each item:
   - If the item fits completely, take the whole item.
   - Otherwise, take the required fraction.
8. Calculate the total profit.
9. Display the maximum profit.
10. Stop.

## C++ Program

#include <iostream>
#include <algorithm>
using namespace std;

struct Item {
    int profit;
    int weight;
    double ratio;
};

bool compare(Item a, Item b) {
    return a.ratio > b.ratio;
}

int main() {
    int n, capacity;

    cout << "Enter number of items: ";
    cin >> n;

    Item items[100];

    cout << "Enter profit and weight of each item:\n";

    for (int i = 0; i < n; i++) {
        cin >> items[i].profit >> items[i].weight;
        items[i].ratio = (double)items[i].profit / items[i].weight;
    }

    cout << "Enter knapsack capacity: ";
    cin >> capacity;

    sort(items, items + n, compare);

    double totalProfit = 0;

    for (int i = 0; i < n; i++) {
        if (capacity == 0) {
            break;
        }

        if (items[i].weight <= capacity) {
            capacity -= items[i].weight;
            totalProfit += items[i].profit;
        }
        else {
            totalProfit += items[i].ratio * capacity;
            capacity = 0;
        }
    }

    cout << "Maximum profit = " << totalProfit;

    return 0;
}

## Sample Input

Number of items: 3

Profit and weight:
Item 1: 60 10
Item 2: 100 20
Item 3: 120 30

Knapsack capacity: 50

## Sample Output

Maximum profit = 240

## Dry Run

| Item | Profit | Weight | Ratio |
|---|---:|---:|---:|
| 1 | 60 | 10 | 6 |
| 2 | 100 | 20 | 5 |
| 3 | 120 | 30 | 4 |

Items are sorted in descending order of ratio.

Knapsack capacity = 50

Step 1:
Take Item 1 completely.
Profit = 60
Remaining capacity = 40

Step 2:
Take Item 2 completely.
Profit = 60 + 100 = 160
Remaining capacity = 20

Step 3:
Item 3 has weight 30, but remaining capacity is 20.

Take fraction = 20 / 30 = 2 / 3

Profit from Item 3 = 120 × 2 / 3 = 80

Total profit = 160 + 80 = 240

Therefore, maximum profit = 240.

## Correctness Analysis

The Fractional Knapsack algorithm is correct because it always selects the available item with the highest profit-to-weight ratio.

Let the ratio of an item be:

ratio = profit / weight

If an item has a higher ratio, it gives more profit per unit of weight.

The algorithm first selects the item with the highest ratio. If the item does not fit completely, it takes only the fraction that fits.

This is optimal because taking a lower-ratio item while a higher-ratio item is available would give less profit for the same weight.

Therefore, selecting items in decreasing order of profit-to-weight ratio maximizes the total profit.

Hence, the Greedy Algorithm gives the optimal solution for the Fractional Knapsack Problem.

## Time Complexity

Let n be the number of items.

1. Calculating ratios takes O(n).
2. Sorting items takes O(n log n).
3. Selecting items takes O(n).

Overall Time Complexity:

O(n log n)

## Space Complexity

The program stores n items in an array.

Space Complexity:

O(n)

## Conclusion

Thus, the Fractional Knapsack Problem was implemented successfully using the Greedy Algorithm. The algorithm selects items according to their profit-to-weight ratio and obtains the maximum profit.
