//#include <iostream>
//#include <fstream>
//#include <vector>
//#include <string>
//using namespace std;
//
//
//class Directory {
//private:
//    string name;
//    string owner;
//    string phone;
//    string address;
//    string activity;
//
//public:
//    Directory() {}
//
//    Directory(string n, string o, string p, string a, string act)
//        : name(n), owner(o), phone(p), address(a), activity(act) {
//    }
//    void input() {
//        cout << "Company name: ";
//        getline(cin, name);
//        cout << "Owner: ";
//        getline(cin, owner);
//        cout << "Phone: ";
//        getline(cin, phone);
//        cout << "Address: ";
//        getline(cin, address);
//        cout << "Activity: ";
//        getline(cin, activity);
//    }
//
//    void print() const {
//        cout << "Company name: " << name << endl;
//        cout << "Owner       : " << owner << endl;
//        cout << "Phone       : " << phone << endl;
//        cout << "Address     : " << address << endl;
//        cout << "Activity    : " << activity << endl;
//    }
//    string getName() const { return name; }
//    string getOwner() const { return owner; }
//    string getPhone() const { return phone; }
//    string getActivity() const { return activity; }
//    void saveToFile(ofstream& fout) const {
//        fout << name << endl;
//        fout << owner << endl;
//        fout << phone << endl;
//        fout << address << endl;
//        fout << activity << endl;
//    }
//    void loadFromFile(ifstream& fin) {
//        getline(fin, name);
//        getline(fin, owner);
//        getline(fin, phone);
//        getline(fin, address);
//        getline(fin, activity);
//    }
//};
//vector<Directory> loadAll() {
//    vector<Directory> arr;
//    ifstream fin("data.txt");
//
//    if (!fin.is_open())
//        return arr;
//
//    while (!fin.eof()) {
//        Directory d;
//        d.loadFromFile(fin);
//        if (fin.good())
//            arr.push_back(d);
//    }
//    fin.close();
//    return arr;
//}
//void addToFile(const Directory& d) {
//    ofstream fout("data.txt", ios::app);
//    d.saveToFile(fout);
//    fout.close();
//}
//void search(const vector<Directory>& arr, const string& key, int mode) {
//    bool found = false;
//
//    for (const auto& d : arr) {
//        if ((mode == 1 && d.getName() == key) ||
//            (mode == 2 && d.getOwner() == key) ||
//            (mode == 3 && d.getPhone() == key) ||
//            (mode == 4 && d.getActivity() == key)) {
//            d.print();
//            found = true;
//        }
//    }
//
//    if (!found)
//        cout << "No records found\n";
//}
//int main() {
//    vector<Directory> list = loadAll();
//    int choice;
//
//    do {
//        cout << "\nMENU\n";
//        cout << "1.Add record\n";
//        cout << "2.Show all records\n";
//        cout << "3.Search by company name\n";
//        cout << "4.Search by owner\n";
//        cout << "5.Search by phone\n";
//        cout << "6.Search by activity\n";
//        cout << "0. Exit\n";
//        cout << "Your choice: ";
//        cin >> choice;
//        cin.ignore();
//
//        if (choice == 1) {
//            Directory d;
//            d.input();
//            list.push_back(d);
//            addToFile(d);
//        }
//        else if (choice == 2) {
//            for (const auto& d : list)
//                d.print();
//        }
//        else if (choice >= 3 && choice <= 6) {
//            string key;
//            cout << "Enter search key: ";
//            getline(cin, key);
//            search(list, key, choice - 2);
//        }
//    } while (choice != 0);
//    return 0;
//}
