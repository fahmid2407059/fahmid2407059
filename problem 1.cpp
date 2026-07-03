/*Problem 1 :

    Versity Fest T -
    shirt Size Order Counter(We use unordered_multiset because multiple students may request 
        the same T - shirt size.It allows duplicate values, and since we do not need the sizes to 
        be sorted, it provides fast counting and lookup.)*/

#include<iostream>
#include<unordered_set>
#include<string>
#include<vector>
        using namespace std;

int main(){
    unordered_multiset<string> sizeOrders;

    int totalRequests;
    cout<<"Enter the total number of T-shirt requests: ";
    cin >> totalRequests;

    cout<< "Enter total requested size (S, M, L, XL):\n";
    for(int i = 0; i < totalRequests; i++){
        string size;
        cin >> size;
        sizeOrders.insert(size);
    }

    vector<string> standardSizes = {"S", "M", "L", "XL"};

    cout << "\n--- Order Summery (before cancellatuion) ---\n";
    for(const string &size : standardSizes){
        int orderCount = sizeOrders.count(size);
        cout << "Size " << size << ": " << orderCount << " order(s)\n";
    }

    cout << "Total T-shirt to print: : " << sizeOrders.size() << endl;

    string cancelSize;
    cout << "\nEnter a size to cancel one order for (or type 'NONE' to skip): ";
    cin >> cancelSize;

    if(cancelSize != "NONE"){
        auto it = sizeOrders.find(cancelSize);
        if(it != sizeOrders.end()){
            sizeOrders.erase(it);
            cout << "One order for size " << cancelSize << " has been cancelled.\n";
        } else {
            cout << "No orders found for size " << cancelSize << ".\n";
        }
    }

    string withdrawSize;
    cout << "\nEnter a size to withdraw all orders for (or type 'NONE' to skip): ";
    cin >> withdrawSize;

    if(withdrawSize != "NONE"){
        int removedCount = sizeOrders.erase(withdrawSize);
        sizeOrders.erase(withdrawSize);
        cout << removedCount << " order(s) for size " << withdrawSize << " removed completely\n";
    }

    cout << "\n--- Order Summery (after cancellation and withdrawal) ---\n";
    for(const string &size : standardSizes){
        cout << "Size " << size << ": " << sizeOrders.count(size) << " order(s)\n";
    }

    cout << "Total T-shirt to print: : " << sizeOrders.size() << endl;

    if(sizeOrders.empty()){
        cout << "No T-shirt orders remaining.\n"; 
    }

    return 0;
}