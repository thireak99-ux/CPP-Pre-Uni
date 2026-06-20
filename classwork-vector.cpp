#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;


void displayMenu()
{
    cout << "\n==== [[ Vector Menu ]] ====\n";
    cout << "1. View vector\n";
    cout << "2. Add new element to the end\n";
    cout << "3. Delete the last element\n";
    cout << "4. Add new element at specific index\n";
    cout << "5. Delete an element with specific index\n";
    cout << "6. Update an element inside vector\n";
    cout << "7. Sort vector (ascending order)\n";
    cout << "8. Exit\n";
}

void viewVector(const vector<int> &vec)
{
    if (vec.empty())
    {
        cout << endl
             << "Vector is empty.\n";
        return;
    }
    cout << endl
         << "[!] Your Elements: [ ";
    for (int value : vec)
    {
        cout << value << " ";
    }
    cout << "]" << endl;
}

void addNewElement(vector<int> &vec)
{
    int val;
    cout << "Enter value to append: ";
    cin >> val;
    vec.push_back(val);
    cout << "[+] Element Added Successfully." << endl;
}

void deleteLastElement(vector<int> &vec)
{
    if (!vec.empty())
    {
        vec.pop_back();
        cout << "[-] Last element removed successfully." << endl;
    }
    else
    {
        cout << "Error: Vector is empty!" << endl;
    }
}

void addElementAtIndex(vector<int> &vec)
{
    int index, val;
    cout << "Enter index: ";
    cin >> index;

    if (index >= 0 && index <= vec.size())
    {
        cout << "Enter value: ";
        cin >> val;
        vec.insert(vec.begin() + index, val);
        cout << "[+] Element inserted successfully." << endl;
    }
    else
    {
        cout << "Invalid index!\n";
    }
}

void deleteElementAtIndex(vector<int> &vec)
{
    int index;
    cout << "Enter index to delete: ";
    cin >> index;

    if (index >= 0 && index < vec.size())
    {
        vec.erase(vec.begin() + index);
        cout << "[-] Element deleted successfully." << endl;
    }
    else
    {
        cout << "Invalid index!" << endl;
    }
}

void updateElement(vector<int> &vec)
{
    int index, val;
    cout << "Enter index to update: ";
    cin >> index;

    if (index >= 0 && index < vec.size())
    {
        cout << "Enter new value: ";
        cin >> val;
        vec[index] = val;
        cout << "[+] Element updated successfully." << endl;
    }
    else
    {
        cout << "Invalid index!\n";
    }
}

void sortVector(vector<int> &vec)
{
    sort(vec.begin(), vec.end());
    cout << "[^] Vector sorted in ascending order." << endl;
}



int main()
{

    system("cls");

    int size;
    cout << "[-] Enter initial size of your vector: ";
    cin >> size;

    vector<int> myVector;
    for (int i = 0; i < size; ++i)
    {
        int val;
        cout << "Enter value at index[" << i << "]: ";
        cin >> val;
        myVector.push_back(val);
    }

    int choice = 0;
    while (choice != 8)
    {
        displayMenu();
        cout << "Enter your choice (1-8): ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            viewVector(myVector);
            break;
        case 2:
            addNewElement(myVector);
            break;
        case 3:
            deleteLastElement(myVector);
            break;
        case 4:
            addElementAtIndex(myVector);
            break;
        case 5:
            deleteElementAtIndex(myVector);
            break;
        case 6:
            updateElement(myVector);
            break;
        case 7:
            sortVector(myVector);
            break;
        case 8:
            cout << "Exiting program. Goodbye!\n";
            break;
        default:
            cout << "Invalid choice! Please try again.\n";
            break;
        }
    }
    return 0;
}