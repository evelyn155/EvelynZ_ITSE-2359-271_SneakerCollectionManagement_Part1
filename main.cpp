//******************************************************************************
//Author : Evelyn Zuniga
// Assignment: Sneaker Collection Manager (Part 1)
//Description: This program is a sneaker collection manager that allows users to   
//             display all of the sneakers and their information. For Part 1 
//             users are also able to add a new sneaker. The rest of the
//             feautures are coming in for part 2 of this assignment.
//*******************************************************************************

#include <iostream>
#include <string>


using namespace std;

// enumeration data types for the sneakers
enum SneakerBrand { NIKE, ADIDAS, JORDAN, NEW_BALANCE, VANS, OTHER };
enum SneakerCategory { RUNNING, BASKETBALL, LIFESTYLE, SKATE, TRAINING };

// struct for the sneaker
struct Sneaker
{
	string modelName; // name of sneaker model
	SneakerBrand brand; // brand of sneaker
	SneakerCategory category; // category of sneaker
	double size; // shoe size
	double price; // retail price in USD
	bool isDeadstock; // true is unworn/in box
	int yearReleased; // year the shoe was released
};

// function prototypes
string brandToString(SneakerBrand b); // returns the brand name as a readable string
string categoryToString(SneakerCategory c); // returns the category as a readable string
void displaySneaker(Sneaker s); // prints all fields of a sneaker
void displayAll(Sneaker arr[], int count); // calls displaySneaker for every item
void addSneaker(Sneaker arr[], int &count); // allows user to add a sneaker to collection

//constant
const int MAX_SNEAKERS = 20;
Sneaker collection[MAX_SNEAKERS];
int count = 0;


int main()
{
    
    collection[count] = {"Air Force 1 '07 ", NIKE, LIFESTYLE, 5, 110, false, 2007}; 
    count++;
    
    collection[count] = {"Samba", ADIDAS, LIFESTYLE, 6, 100, true, 2025}; 
    count++;
    
    collection[count] = {"Air Jordan 2K10", JORDAN, BASKETBALL, 5.5, 75, true, 2010}; 
    count++;
    
    collection[count] = {"New Balance 9060", NEW_BALANCE, RUNNING, 5, 159.99, false, 2025}; 
    count++;
    
    collection[count] = {"Vans Old Skool", VANS, SKATE, 5, 60, true, 1990}; 
    count++;
    
    collection[count] = {"Converse Chuck Taylor II", OTHER, LIFESTYLE, 6.5, 65.99, false, 2015}; 
    count++;
    
    collection[count] = {"Nike Pegasus 41", NIKE, RUNNING, 6, 144.99, true, 2024}; 
    count++;
    
    collection[count] = {"Adidas Gazelle Lo Pro", ADIDAS, LIFESTYLE, 5, 140, false, 2025}; 
    count++;
    
    
    int choice;
    
	do {
	    // display menu
	    cout << "===== Sneaker Collection Manager =====" << endl;
	    cout << "1. Display All Sneakers" << endl;
	    cout << "2. Add a Sneaker" << endl;
	    cout << "3. Search by Brand" << endl;
	    cout << "4. Search by Size" << endl;
	    cout << "5. Sort by Price" << endl;
	    cout << "6. Sort by Year" << endl;
	    cout << "0. Exit" << endl;
	    cout << "Enter choice (must be a number 0-6): ";
        cin >> choice;
	    
	    if (cin.fail()) 
	    {
            cin.clear();
            cin.ignore(200, '\n');
            cout << "Please eneter valid choice(0-6): ";
            cin>>choice;
        }
        
        switch (choice) {
            case 1: 
                displayAll(collection, count);
            break;
            
            case 2: 
                addSneaker(collection, count);
            break;
            
            case 3:
            case 4:
            case 5:
            case 6:
            cout << "Coming in Part 2..." << endl;
            break;
            
            case 0:
            cout << "Goodbye, thank you for using the Sneaker Collection Manager" << endl;
            break;
            
            default:
            cout << "Invalid choice! Please enter a number 0-6." << endl;
            
        }
	    
	} while (choice != 0);
	
	return 0;
     
}
// returns the brand name as a readable string
string brandToString(SneakerBrand b) {
    switch (b) {
        case NIKE: 
        return "Nike";
        
        case ADIDAS:
        return "Adidas";
        
        case JORDAN: 
        return "Jordan";
        
        case NEW_BALANCE: 
        return "New Balance";
        
        case VANS: 
        return "Vans";
        
        default: 
        return "Other brand";
    }
}

// returns the category as a readable string
string categoryToString(SneakerCategory c) {
    switch (c) {
        case RUNNING: 
        return "Running";
        
        case BASKETBALL: 
        return "Basketball";
        
        case LIFESTYLE: 
        return "Lifestyle";
        
        case SKATE: 
        return "Skate";
        
        case TRAINING: 
        return "Training";
        
        default: 
        return "Unknown Category";
    }
}

// prints all fields of a sneaker
void displaySneaker(Sneaker s) {
    cout << "Sneaker Information" << endl;
    cout << "---------------------------" << endl;
    cout << "Sneaker Model: " << s.modelName << endl;
    cout << "Sneaker Brand: " << brandToString(s.brand) << endl;
    cout << "Sneaker Category: " << categoryToString(s.category) << endl;
    cout << "Sneaker Size: " << s.size << endl;
    cout << "Sneaker Price: $ " << s.price << endl;
    
    cout << "Deadstock: ";
    if (s.isDeadstock) {
        cout << "Yes" << endl;
    } else {
        cout << "No" << endl;
    }
    
    cout << "Year Released: " << s.yearReleased << endl;
}

// calls displaySneaker for every item
void displayAll(Sneaker arr[], int count) {
    for (int i = 0; i < count; i++) {
        displaySneaker(arr[i]);
    }
    
    if (count == 0) {
        cout << "Sorry :( , there are no sneakers in your collection" << endl;
    }
}

// allows user to add a sneaker to collection
void addSneaker(Sneaker arr[], int &count) {
    if (count >= MAX_SNEAKERS) 
    { 
        cout << "Cannot add anymore sneakers" << endl;
        return;
    }
    
    Sneaker newSneaker; // temporary variable so that you can add a new sneaker
    
    // varaibles for the brand choice and category choice
    int brandChoice;
    int categoryChoice;
    
    cin.ignore();
    
    cout << "Enter model name: " << endl;
    getline(cin, newSneaker.modelName); // get line is used in case user enters a namespace
    
    
    cout << "Enter sneaker brand: " << endl;
    cout << "0. Nike\n1. Adidas\n2. Jordan\n3. New Balance\n4. Vans\n5. Other\n";
    cin >> brandChoice;
    newSneaker.brand = static_cast<SneakerBrand>(brandChoice);
    
    cout << "Enter sneaker category: " << endl;
    cout << "0. Running\n1. Basketball\n2. Lifestyle\n3. Skate\n4. Training\n";
    cin >> categoryChoice; 
    newSneaker.category = static_cast<SneakerCategory>(categoryChoice);
    
    cout << "Enter sneaker size: " << endl;
    cin >> newSneaker.size;
    
    cout << "Enter sneaker price: " << endl;
    cin >> newSneaker.price;
    
    cout << "Is the sneaker deadstock? (1 = Yes and 0 = No " << endl;
    cin >> newSneaker.isDeadstock;
    
    cout << "Enter the year the sneaker was released: " << endl;
    cin >> newSneaker.yearReleased;
    
    arr[count] = newSneaker;
    count ++;
    
    cout << "Congrats, you added a sneaker!!" << endl;
      
}
