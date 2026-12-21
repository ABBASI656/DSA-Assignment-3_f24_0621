
#include <iostream>
#include <string>
#include <ctime>
using namespace std;

struct Record {
    string id;
    string name;
};

void banner() {
    time_t now = time(0);
    cout << "====================================\n";
    cout << "DATA STRUCTURES AND ALGORITHMS\n";
    cout << "ASSIGNMENT 3\n";
    cout << "Student Name: Muhammad Awais\n";
    cout << "Roll Number: F240621\n";
    cout << "Date and Time: " << ctime(&now);
    cout << "====================================\n";
}

int linearSearch(Record a[], int n,
                 string target, int &comparisons) {
    comparisons = 0;

    for (int i = 0; i < n; i++) {
        comparisons++;

        if (a[i].id == target)
            return i;
    }

    return -1;
}

void bubbleSort(Record a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (a[j].id > a[j + 1].id) {
                Record temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
}

int binarySearch(Record a[], int n,
                 string target, int &comparisons) {
    int low = 0, high = n - 1;
    comparisons = 0;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        cout << "Low: " << low
             << " Mid: " << mid
             << " High: " << high << endl;

        comparisons++;

        if (a[mid].id == target)
            return mid;

        if (a[mid].id < target)
            low = mid + 1;
        else
            high = mid - 1;
    }

    return -1;
}

int main() {
    banner();

    Record a[9] = {
        {"2101", "Muhammad Awais"},
        {"2102", "Ali Khan"},
        {"2103", "Ahmed Raza"},
        {"2104", "Usman Ali"},
        {"2105", "Hassan Ahmed"},
        {"2106", "Bilal Khan"},
        {"2107", "Hamza Noor"},
        {"2108", "Umar Farooq"},
        {"2109", "Saad Ahmed"}
    };

    int comparisons, result;

    string targets[2] = {"2104", "2100"};

    cout << "\nPART A: LINEAR SEARCH\n";

    for (int i = 0; i < 2; i++) {
        result = linearSearch(a, 9, targets[i],
                              comparisons);

        cout << "\nSearching ID: " << targets[i] << endl;

        if (result != -1)
            cout << "Record Found: " << a[result].name << endl;
        else
            cout << "Record Not Found\n";

        cout << "Comparisons: " << comparisons << endl;
    }

    bubbleSort(a, 9);

    cout << "\nSorted Array:\n";
    for (int i = 0; i < 9; i++)
        cout << a[i].id << " " << a[i].name << endl;

    cout << "\nPART B: BINARY SEARCH\n";

    for (int i = 0; i < 2; i++) {
        cout << "\nSearching ID: " << targets[i] << endl;

        result = binarySearch(a, 9, targets[i],
                              comparisons);

        if (result != -1)
            cout << "Record Found: " << a[result].name << endl;
        else
            cout << "Record Not Found\n";

        cout << "Comparisons: " << comparisons << endl;
    }

    return 0;
}