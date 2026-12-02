
#include <iostream>
#include <fstream>
#include <vector>
#include <limits>
using namespace std;

struct Contact {
    int id;
    string name, phone, email;
};

const string FILE_NAME = "contacts.txt";

// Read contacts from file
vector<Contact> loadContacts() {
    vector<Contact> contacts;
    ifstream file(FILE_NAME);
    Contact c;

    while (file >> c.id) {
        file.ignore();
        getline(file, c.name, '|');
        getline(file, c.phone, '|');
        getline(file, c.email);
        contacts.push_back(c);
    }

    file.close();
    return contacts;
}

// Save contacts to file
void saveContacts(const vector<Contact>& contacts) {
    ofstream file(FILE_NAME);

    for (const Contact& c : contacts) {
        file << c.id << "|" << c.name << "|"
             << c.phone << "|" << c.email << "\n";
    }

    file.close();
}

// Add new contact
void addContact() {
    vector<Contact> contacts = loadContacts();
    Contact c;
    int maxID = 0;

    for (const Contact& item : contacts) {
        if (item.id > maxID)
            maxID = item.id;
    }

    c.id = maxID + 1;

    cout << "\nEnter Name: ";
    getline(cin, c.name);

    cout << "Enter Phone Number: ";
    getline(cin, c.phone);

    cout << "Enter Email: ";
    getline(cin, c.email);

    if (c.name.empty() || c.phone.empty() || c.email.empty() ||
        c.name.find('|') != string::npos ||
        c.phone.find('|') != string::npos ||
        c.email.find('|') != string::npos) {
        cout << "\nInvalid details. Please try again.\n";
        return;
    }

    contacts.push_back(c);
    saveContacts(contacts);

    cout << "\nContact added successfully!";
    cout << "\nContact ID: " << c.id << "\n";
}

// View all contacts
void viewContacts() {
    vector<Contact> contacts = loadContacts();

    if (contacts.empty()) {
        cout << "\nNo contacts found.\n";
        return;
    }

    cout << "\n===== CONTACT LIST =====\n";

    for (const Contact& c : contacts) {
        cout << "\nID: " << c.id;
        cout << "\nName: " << c.name;
        cout << "\nPhone: " << c.phone;
        cout << "\nEmail: " << c.email << "\n";
    }
}

// Search contact by ID
void searchContact() {
    vector<Contact> contacts = loadContacts();
    int id;

    cout << "\nEnter Contact ID: ";

    if (!(cin >> id)) {
        cout << "Invalid ID!\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        return;
    }

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    for (const Contact& c : contacts) {
        if (c.id == id) {
            cout << "\nContact Found!";
            cout << "\nName: " << c.name;
            cout << "\nPhone: " << c.phone;
            cout << "\nEmail: " << c.email << "\n";
            return;
        }
    }

    cout << "\nContact not found.\n";
}

// Delete contact by ID
void deleteContact() {
    vector<Contact> contacts = loadContacts();
    int id;

    cout << "\nEnter Contact ID to delete: ";

    if (!(cin >> id)) {
        cout << "Invalid ID!\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        return;
    }

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    for (auto it = contacts.begin(); it != contacts.end(); ++it) {
        if (it->id == id) {
            contacts.erase(it);
            saveContacts(contacts);
            cout << "\nContact deleted successfully!\n";
            return;
        }
    }

    cout << "\nContact not found.\n";
}

int main() {
    int choice;

    do {
        cout << "\n==============================";
        cout << "\n   CONTACT MANAGEMENT SYSTEM";
        cout << "\n==============================";
        cout << "\n1. Add Contact";
        cout << "\n2. View Contacts";
        cout << "\n3. Search Contact";
        cout << "\n4. Delete Contact";
        cout << "\n5. Exit";

        cout << "\n\nEnter your choice: ";

        if (!(cin >> choice)) {
            cout << "\nInvalid input! Enter a number.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        switch (choice) {
            case 1:
                addContact();
                break;
            case 2:
                viewContacts();
                break;
            case 3:
                searchContact();
                break;
            case 4:
                deleteContact();
                break;
            case 5:
                cout << "\nThank you for using Contact Management System!\n";
                break;
            default:
                cout << "\nInvalid choice! Try again.\n";
        }

    } while (choice != 5);

    return 0;
}
