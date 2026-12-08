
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



//#include <iostream>
//using namespace std;
//
//void displayMessage()
//{
//    cout << "Welcome to Programming Fundamentals Lab";
//}
//
//int main()
//{
//    displayMessage();
//
//    return 0;
//}


//#include <iostream>
//using namespace std;
//
//int displayTable(int num)
//{
//    for (int i = 1; i <= 10; i++)
//    {
//        cout << num << " x " << i << " = " << num * i << endl;
//    }
//
//    return num;
//}
//
//int main()
//{
//    int number;
//
//    cout << "Enter an integer: ";
//    cin >> number;
//
//    int result = displayTable(number);
//
//    return 0;
//}


//#include <iostream>
//using namespace std;
//
//int findHighest(int a, int b, int c)
//{
//    if (a > b && a > c)
//    {
//        return a;
//    }
//    else if (b > a && b > c)
//    {
//        return b;
//    }
//    else
//    {
//        return c;
//    }
//}
//
//int main()
//{
//    int m1, m2, m3;
//
//    cout << "Enter marks of three students: ";
//    cin >> m1 >> m2 >> m3;
//
//    int highest = findHighest(m1, m2, m3);
//
//    cout << "Highest mark = " << highest << endl;
//
//    return 0;
//}


//#include <iostream>
//using namespace std;
//
//void checkEvenOdd()
//{
//    int num;
//
//    cout << "Enter an integer: ";
//    cin >> num;
//
//    if (num % 2 == 0)
//    {
//        cout << num << " is Even" << endl;
//    }
//    else
//    {
//        cout << num << " is Odd" << endl;
//    }
//}
//
//int main()
//{
//    checkEvenOdd();
//
//    return 0;
//}


//#include <iostream>
//using namespace std;
//
//char calculateGrade(int percentage)
//{
//    if (percentage >= 80)
//    {
//        return 'A';
//    }
//    else if (percentage >= 70)
//    {
//        return 'B';
//    }
//    else if (percentage >= 60)
//    {
//        return 'C';
//    }
//    else
//    {
//        return 'F';
//    }
//}
//int main()
//{
//    int percentage;
//
//    cout << "Enter percentage: ";
//    cin >> percentage;
//
//    char grade = calculateGrade(percentage);
//
//    cout << "Grade = " << grade << endl;
//
//    return 0;
//}

//
//#include <iostream>
//using namespace std;
//
//int calculateArea(int length, int width)
//{
//    int area;
//    area = length * width;
//    return area;
//}
//
//int calculatePerimeter(int length, int width)
//{
//    int perimeter;
//    perimeter = 2 * (length + width);
//    return perimeter;
//}
//
//int main()
//{
//    int length, width;
//
//    cout << "Enter length: ";
//    cin >> length;
//
//    cout << "Enter width: ";
//    cin >> width;
//
//    int area = calculateArea(length, width);
//    int perimeter = calculatePerimeter(length, width);
//
//    cout << "Area = " << area << endl;
//    cout << "Perimeter = " << perimeter << endl;
//
//    return 0;
//}


//#include <iostream>
//using namespace std;
//
//double add(double a, double b)
//{
//    return a + b;
//}
//
//double subtract(double a, double b)
//{
//    return a - b;
//}
//
//double multiply(double a, double b)
//{
//    return a * b;
//}
//
//double divide(double a, double b)
//{
//    return a / b;
//}
//
//int main()
//{
//    int choice;
//    double num1, num2, result;
//
//    cout << "===== CALCULATOR MENU =====" << endl;
//    cout << "1. Addition" << endl;
//    cout << "2. Subtraction" << endl;
//    cout << "3. Multiplication" << endl;
//    cout << "4. Division" << endl;
//
//    cout << "\nEnter your choice: ";
//    cin >> choice;
//
//    if (choice >= 1 && choice <= 4)
//    {
//        cout << "Enter two numbers: ";
//        cin >> num1 >> num2;
//
//        switch (choice)
//        {
//        case 1:
//            result = add(num1, num2);
//            cout << "Result = " << result << endl;
//            break;
//
//        case 2:
//            result = subtract(num1, num2);
//            cout << "Result = " << result << endl;
//            break;
//
//        case 3:
//            result = multiply(num1, num2);
//            cout << "Result = " << result << endl;
//            break;
//
//        case 4:
//            if (num2 == 0)
//            {
//                cout << "Error! Division by zero is not allowed." << endl;
//            }
//            else
//            {
//                result = divide(num1, num2);
//                cout << "Result = " << result << endl;
//            }
//            break;
//        }
//    }
//    else
//    {
//        cout << "Invalid Menu Choice!" << endl;
//    }
//
//    return 0;
//}


//#include <iostream>
//#include <string>
//#include <cctype>
//using namespace std;
//
//// Function for booking confirmation
//void confirmBooking()
//{
//    char confirm;
//
//    while (true)
//    {
//        cout << "\nConfirm booking (Y/N): ";
//        cin >> confirm;
//
//        confirm = toupper(confirm);
//
//        if (confirm == 'Y')
//        {
//            cout << "Booking confirmed" << endl;
//            break;
//        }
//        else if (confirm == 'N')
//        {
//            cout << "Booking canceled" << endl;
//            break;
//        }
//        else
//        {
//            cout << "Invalid answer! Enter Y or N." << endl;
//        }
//    }
//}
//
//int main()
//{
//    string sender;
//    double weight, rate, deliveryCharge;
//    double surcharge, packingFee, total;
//    int zone;
//    char deliveryType;
//
//    // Company name and rate table
//    cout << "====================================" << endl;
//    cout << "       ABC COURIER COMPANY" << endl;
//    cout << "====================================" << endl;
//
//    cout << "\nDestination Zone       Rate per Kg" << endl;
//    cout << "1. Same City           Rs. 100" << endl;
//    cout << "2. Within Punjab       Rs. 180" << endl;
//    cout << "3. Other Provinces     Rs. 250" << endl;
//
//    // Input sender name
//    cout << "\nEnter sender name: ";
//    cin >> sender;
//
//    // Validate weight
//    while (true)
//    {
//        cout << "Enter parcel weight (0.1 to 30 kg): ";
//        cin >> weight;
//
//        if (weight >= 0.1 && weight <= 30)
//        {
//            break;
//        }
//        else
//        {
//            cout << "Invalid Weight! Please enter again." << endl;
//        }
//    }
//
//    // Validate destination zone
//    while (true)
//    {
//        cout << "\nEnter destination zone (1-3): ";
//        cin >> zone;
//
//        if (zone >= 1 && zone <= 3)
//        {
//            break;
//        }
//        else
//        {
//            cout << "Invalid Zone! Please enter again." << endl;
//        }
//    }
//
//    // Determine rate using switch
//    switch (zone)
//    {
//    case 1:
//        rate = 100;
//        break;
//
//    case 2:
//        rate = 180;
//        break;
//
//    case 3:
//        rate = 250;
//        break;
//    }
//
//    // Validate delivery type
//    while (true)
//    {
//        cout << "Enter delivery type (N/E): ";
//        cin >> deliveryType;
//
//        deliveryType = toupper(deliveryType);
//
//        if (deliveryType == 'N' || deliveryType == 'E')
//        {
//            break;
//        }
//        else
//        {
//            cout << "Invalid Delivery Type! Enter N or E." << endl;
//        }
//    }
//
//    // Calculate delivery charge
//    deliveryCharge = weight * rate;
//
//    // Calculate express surcharge
//    if (deliveryType == 'E')
//    {
//        surcharge = deliveryCharge * 0.30;
//    }
//    else
//    {
//        surcharge = 0;
//    }
//
//    // Calculate packing fee
//    if (weight <= 5)
//    {
//        packingFee = 50;
//    }
//    else
//    {
//        packingFee = 100;
//    }
//
//    // Calculate total
//    total = deliveryCharge + surcharge + packingFee;
//
//    // Display receipt
//    cout << "\n========== PARCEL RECEIPT ==========" << endl;
//
//    cout << "Sender: " << sender << endl;
//    cout << "Weight: " << weight << " kg" << endl;
//    cout << "Zone: " << zone << endl;
//
//    if (deliveryType == 'E')
//    {
//        cout << "Delivery Type: Express" << endl;
//    }
//    else
//    {
//        cout << "Delivery Type: Normal" << endl;
//    }
//
//    cout << "Delivery Charge: Rs. " << deliveryCharge << endl;
//    cout << "Express Surcharge: Rs. " << surcharge << endl;
//    cout << "Packing Fee: Rs. " << packingFee << endl;
//    cout << "Total: Rs. " << total << endl;
//
//    // Call confirmation function
//    confirmBooking();
//
//    return 0;
//}





