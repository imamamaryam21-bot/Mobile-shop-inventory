#include <fstream>
#include <iostream>
using namespace std;

// struct ik user defined data type hy jo ky kisi bhi item ki multiple details
// ko store krny ky liye use hoti hy
struct Mobile {
  int id;
  char name[20];
  int price;
  int quantity;
};

// ab hum functions bnayen gy

void addMobile() { // function to add mobile
  Mobile m;

  // ofstream file hum data write krny ky liye use krty hyn

  ofstream file("mobiles.txt", ios::app); // open file in append mode

  cout << "Enter Mobile ID: ";
  cin >> m.id;

  cout << "Enter Mobile Name: ";
  cin >> m.name;

  cout << "Enter Price: ";
  cin >> m.price;

  cout << "Enter Quantity: ";
  cin >> m.quantity;

  // write data to file
  file << m.id << " " << m.name << " " << m.price << " " << m.quantity << endl;

  file.close();
  cout << "Mobile added successfully!" << endl;
}

// function to view mobiles
void viewMobiles() {

  Mobile m;

  // ifstream file mei sy data read krny ky liye use hoti hy

  ifstream file("mobiles.txt"); // open file in read mode

  cout << "\nID   Name   Price   Quantity\n";
  cout << "-----------------------------\n";

  // read data from file
  while (file >> m.id >> m.name >> m.price >> m.quantity) {
    cout << m.id << "   " << m.name << "   " << m.price << "   " << m.quantity
         << endl;
  }

  file.close();
}

// function to search mobile
void searchMobile() {
  Mobile m;
  int id, found = 0;
  ifstream file("mobiles.txt");

  cout << "Enter ID to search: ";
  cin >> id;

  while (file >> m.id >> m.name >> m.price >> m.quantity) {
    if (m.id == id) {
      cout << "\nMobile Found!";
      cout << "\nName: " << m.name;
      cout << "\nPrice: " << m.price;
      cout << "\nQuantity: " << m.quantity << endl;
      found = 1;
    }
  }

  if (found == 0)
    cout << "Mobile not found!\n";

  file.close();
}
int main() {
  int choice;

  do {
    cout << "\n<<<<<<<< Mobile Shop Inventory >>>>>>>>>";
    cout << "\n1. Add Mobile";
    cout << "\n2. View Mobiles";
    cout << "\n3. Search Mobile";
    cout << "\n4. Exit";
    cout << "\nEnter your choice: ";
    cin >> choice;

    switch (choice) {
    case 1:
      addMobile();
      break;

    case 2:
      viewMobiles();
      break;

    case 3:
      searchMobile();
      break;

    case 4:
      cout << "Exiting program...\n";
      break;

    default:
      cout << "Invalid choice!\n";
    }

  } while (choice != 4);

  return 0;
}
 // Sir g InshaAllah mei theek ho jaon gi programming mei
//mei jesi bhi hun bcz mujy kuch nhi aata but aap mujy apni team mei add kr lein mei inshaALLAH Apna best dun gi