
//#include <iostream>
//using namespace std;
//
//int main()
//{
//    int units;
//    double bill;
//
//    cout << "Enter consumed electricity units: ";
//    cin >> units;
//
//    if (units < 0)
//    {
//        cout << "Invalid Units Entered!";
//    }
//    else if (units <= 100)
//    {
//        bill = units * 15;
//        cout << "Total Electricity Bill = Rs. " << bill;
//    }
//    else if (units <= 200)
//    {
//        bill = units * 22;
//        cout << "Total Electricity Bill = Rs. " << bill;
//    }
//    else
//    {
//        bill = units * 30;
//        cout << "Total Electricity Bill = Rs. " << bill;
//    }
//
//    return 0;
//}


//#include <iostream>
//using namespace std;
//
//int main()
//{
//    int choice, quantity;
//    int price, subtotal;
//    int total = 0;
//    string itemName;
//
//    while (true)
//    {
//        cout << "\n===== UNIVERSITY CAFETERIA MENU =====" << endl;
//        cout << "1. Burger       (Rs. 250)" << endl;
//        cout << "2. Pizza Slice  (Rs. 300)" << endl;
//        cout << "3. Sandwich     (Rs. 180)" << endl;
//        cout << "4. Coffee       (Rs. 120)" << endl;
//        cout << "0. Exit" << endl;
//
//        cout << "\nEnter your choice: ";
//        cin >> choice;
//
//        if (choice == 0)
//        {
//            break;
//        }
//
//        switch (choice)
//        {
//        case 1:
//            itemName = "Burger";
//            price = 250;
//            break;
//
//        case 2:
//            itemName = "Pizza Slice";
//            price = 300;
//            break;
//
//        case 3:
//            itemName = "Sandwich";
//            price = 180;
//            break;
//
//        case 4:
//            itemName = "Coffee";
//            price = 120;
//            break;
//
//        default:
//            cout << "Invalid Menu Item Selected!" << endl;
//            continue;
//        }
//
//        cout << "Enter quantity: ";
//        cin >> quantity;
//
//        if (quantity <= 0)
//        {
//            cout << "Invalid Quantity! Please enter a positive quantity." << endl;
//            continue;
//        }
//
//        subtotal = price * quantity;
//        total = total + subtotal;
//
//        cout << "\n----- ITEM DETAILS -----" << endl;
//        cout << "Item Name: " << itemName << endl;
//        cout << "Unit Price: Rs. " << price << endl;
//        cout << "Quantity: " << quantity << endl;
//        cout << "Subtotal: Rs. " << subtotal << endl;
//    }
//
//    cout << "\n===== FINAL BILL =====" << endl;
//    cout << "Grand Total: Rs. " << total << endl;
//    cout << "Thank you for visiting!" << endl;
//
//    return 0;
//}


//#include <iostream>
//#include <string>
//using namespace std;
//
//int main()
//{
//    int choice, quantity;
//    int price, subtotal;
//    int total = 0;
//    string itemName;
//
//    while (true)
//    {
//        cout << "\n===== UNIVERSITY CAFETERIA MENU =====" << endl;
//        cout << "1. Burger       (Rs. 250)" << endl;
//        cout << "2. Pizza Slice  (Rs. 300)" << endl;
//        cout << "3. Sandwich     (Rs. 180)" << endl;
//        cout << "4. Coffee       (Rs. 120)" << endl;
//        cout << "0. Exit" << endl;
//
//        cout << "\nEnter your choice: ";
//        cin >> choice;
//
//        if (choice == 0)
//        {
//            break;
//        }
//
//        switch (choice)
//        {
//        case 1:
//            itemName = "Burger";
//            price = 250;
//            break;
//
//        case 2:
//            itemName = "Pizza Slice";
//            price = 300;
//            break;
//
//        case 3:
//            itemName = "Sandwich";
//            price = 180;
//            break;
//
//        case 4:
//            itemName = "Coffee";
//            price = 120;
//            break;
//
//        default:
//            cout << "Invalid Menu Item Selected!" << endl;
//            continue;
//        }
//
//        cout << "Enter quantity: ";
//        cin >> quantity;
//
//        if (quantity <= 0)
//        {
//            cout << "Invalid Quantity! Please enter a positive quantity." << endl;
//            continue;
//        }
//
//        subtotal = price * quantity;
//        total = total + subtotal;
//
//        cout << "\n----- ITEM DETAILS -----" << endl;
//        cout << "Item Name: " << itemName << endl;
//        cout << "Unit Price: Rs. " << price << endl;
//        cout << "Quantity: " << quantity << endl;
//        cout << "Subtotal: Rs. " << subtotal << endl;
//    }
//
//    cout << "\n===== FINAL BILL =====" << endl;
//    cout << "Grand Total: Rs. " << total << endl;
//    cout << "Thank you for visiting!" << endl;
//
//    return 0;
//}


//#include <iostream>
//using namespace std;
//
//int main()
//{
//    const int correctPIN = 4321;
//    int pin;
//    int attempts = 0;
//    bool isAuthenticated = false;
//
//    // Stage 1: PIN Authentication
//
//    while (attempts < 3)
//    {
//        cout << "Enter your 4-digit PIN: ";
//        cin >> pin;
//
//        attempts++;
//
//        if (pin == correctPIN)
//        {
//            isAuthenticated = true;
//            cout << "PIN Verified Successfully!" << endl;
//            break;
//        }
//        else
//        {
//            cout << "Incorrect PIN! Try Again." << endl;
//        }
//    }
//
//    if (isAuthenticated == false)
//    {
//        cout << "Card Blocked! Contact Admin" << endl;
//        return 0;
//    }
//
//    // Stage 2: Reverse Secret Code
//
//    int code;
//    int digit;
//    int reverse = 0;
//
//    cout << "\nEnter Account Secret Code: ";
//    cin >> code;
//
//    while (code > 0)
//    {
//        digit = code % 10;
//        reverse = reverse * 10 + digit;
//        code = code / 10;
//    }
//
//    cout << "Reversed Secret Code: " << reverse << endl;
//
//    return 0;
//}


//#include <iostream>
//using namespace std;
//
//int main()
//{
//    const int correctPIN = 4321;
//    int pin;
//    int attempts = 0;
//    bool isAuthenticated = false;
//
//    // Stage 1: PIN Authentication
//
//    while (attempts < 3)
//    {
//        cout << "Enter your 4-digit PIN: ";
//        cin >> pin;
//
//        attempts++;
//
//        if (pin == correctPIN)
//        {
//            isAuthenticated = true;
//            cout << "PIN Verified Successfully!" << endl;
//            break;
//        }
//        else
//        {
//            cout << "Incorrect PIN! Try Again." << endl;
//        }
//    }
//
//    if (isAuthenticated == false)
//    {
//        cout << "Card Blocked! Contact Admin" << endl;
//        return 0;
//    }
//
//    // Stage 2: Reverse Secret Code
//
//    int code;
//    int digit;
//    int reverse = 0;
//
//    cout << "\nEnter Account Secret Code: ";
//    cin >> code;
//
//    while (code > 0)
//    {
//        digit = code % 10;
//        reverse = reverse * 10 + digit;
//        code = code / 10;
//    }
//
//    cout << "Reversed Secret Code: " << reverse << endl;
//
//    return 0;
//}


//#include <iostream>
//using namespace std;
//
//int main()
//{
//    int N, score;
//    int total = 0;
//    int passed = 0;
//    int failed = 0;
//    int validCount = 0;
//    char grade;
//    double average;
//
//    cout << "Enter total number of students: ";
//    cin >> N;
//
//    for (int i = 1; i <= N; i++)
//    {
//        cout << "\nEnter marks for Student " << i << ": ";
//        cin >> score;
//
//        if (score < 0 || score > 100)
//        {
//            cout << "Invalid Marks! Skipped from average" << endl;
//            continue;
//        }
//
//        total = total + score;
//        validCount++;
//
//        if (score >= 90)
//        {
//            grade = 'A';
//        }
//        else if (score >= 80)
//        {
//            grade = 'B';
//        }
//        else if (score >= 70)
//        {
//            grade = 'C';
//        }
//        else if (score >= 60)
//        {
//            grade = 'D';
//        }
//        else
//        {
//            grade = 'F';
//        }
//
//        cout << "Grade: " << grade << endl;
//
//        if (score >= 60)
//        {
//            passed++;
//        }
//        else
//        {
//            failed++;
//        }
//    }
//
//    cout << "\n===== CLASS STATISTICS =====" << endl;
//
//    if (validCount > 0)
//    {
//        average = static_cast<double>(total) / validCount;
//        cout << "Class Average: " << average << endl;
//    }
//    else
//    {
//        cout << "Class Average: Not Available" << endl;
//    }
//
//    cout << "Total Passed: " << passed << endl;
//    cout << "Total Failed: " << failed << endl;
//
//    return 0;
//}


//#include <iostream>
//using namespace std;
//
//int main()
//{
//    double balance = 10000.0;
//    double amount;
//    int choice;
//
//    while (true)
//    {
//        cout << "\n===== ATM MENU =====" << endl;
//        cout << "1. Check Balance" << endl;
//        cout << "2. Deposit Money" << endl;
//        cout << "3. Withdraw Cash" << endl;
//        cout << "4. Exit" << endl;
//
//        cout << "\nEnter your choice: ";
//        cin >> choice;
//
//        switch (choice)
//        {
//        case 1:
//            cout << "Current Balance: Rs. " << balance << endl;
//            break;
//
//        case 2:
//            cout << "Enter deposit amount: Rs. ";
//            cin >> amount;
//
//            if (amount <= 0)
//            {
//                cout << "Invalid Deposit Amount!" << endl;
//            }
//            else
//            {
//                balance = balance + amount;
//                cout << "Money Deposited Successfully!" << endl;
//                cout << "New Balance: Rs. " << balance << endl;
//            }
//            break;
//
//        case 3:
//            cout << "Enter withdrawal amount: Rs. ";
//            cin >> amount;
//
//            if (static_cast<int>(amount) % 500 == 0 && amount > 0)
//            {
//                if (amount <= balance)
//                {
//                    balance = balance - amount;
//                    cout << "Withdrawal Successful!" << endl;
//                    cout << "New Balance: Rs. " << balance << endl;
//                }
//                else
//                {
//                    cout << "Insufficient Balance!" << endl;
//                }
//            }
//            else
//            {
//                cout << "Amount must be a positive multiple of Rs. 500!" << endl;
//            }
//            break;
//
//        case 4:
//            cout << "Thank you for banking with us!" << endl;
//            return 0;
//
//        default:
//            cout << "Invalid option selected, please try again." << endl;
//        }
//    }
//
//    return 0;
//}




