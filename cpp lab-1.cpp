//#include <iostream>
//using namespace std;
//
//int main()
//{
//    int units;
//    int bill;
//    int totalBill = 0;
//    int count = 0;
//
//    for (int i = 1; i <= 8; i++)
//    {
//        cout << "Enter units for room " << i << ": ";
//        cin >> units;
//
//        while (units < 0)
//        {
//            cout << "Invalid units! Enter again: ";
//            cin >> units;
//        }
//
//        if (units <= 100)
//        {
//            bill = units * 22;
//        }
//        else
//        {
//            bill = (100 * 22) + ((units - 100) * 30);
//        }
//
//        cout << "Bill for room " << i << " = Rs. " << bill << endl;
//
//        totalBill = totalBill + bill;
//
//        if (bill > 3000)
//        {
//            count++;
//        }
//    }
//
//    cout << "\nTotal Bill = Rs. " << totalBill << endl;
//    cout << "Number of rooms with bill above Rs. 3000 = " << count << endl;
//
//    return 0;
//}

//#include <iostream>
//using namespace std;
//
//int main()
//{
//    int steps;
//    int total = 0;
//    int count = 0;
//    int highest = 0;
//    int day = 0;
//    float average;
//
//    for (int i = 1; i <= 7; i++)
//    {
//        cout << "Enter steps for day " << i << ": ";
//        cin >> steps;
//
//        while (steps < 0 || steps > 50000)
//        {
//            cout << "Invalid steps! Enter again: ";
//            cin >> steps;
//        }
//
//        total = total + steps;
//
//        if (steps >= 10000)
//        {
//            count++;
//        }
//
//        if (i == 1 || steps > highest)
//        {
//            highest = steps;
//            day = i;
//        }
//    }
//
//    average = total / 7.0;
//
//    cout << "\nTotal steps = " << total << endl;
//    cout << "Daily average = " << average << endl;
//    cout << "Days reached target = " << count << endl;
//    cout << "Highest steps = " << highest << endl;
//    cout << "Day number = " << day << endl;
//
//    return 0;
//}

//#include <iostream>
//using namespace std;
//
//void welcome()
//{
//    cout << "Welcome to Programming Fundamentals Lab";
//}
//
//int main()
//{
//    welcome();
//
//    return 0;
//}

//#include <iostream>
//using namespace std;
//
//void multiplication(int num)
//{
//    for (int i = 1; i <= 10; i++)
//    {
//        cout << num << " x " << i << " = " << num * i << endl;
//    }
//}
//
//int main()
//{
//    int num;
//
//    cout << "Enter a number: ";
//    cin >> num;
//
//    multiplication(num);
//
//    return 0;
//}

//#include <iostream>
//using namespace std;
//
//int highest(int a, int b, int c)
//{
//    int max;
//
//    if (a > b && a > c)
//    {
//        max = a;
//    }
//    else if (b > a && b > c)
//    {
//        max = b;
//    }
//    else
//    {
//        max = c;
//    }
//
//    return max;
//}
//
//int main()
//{
//    int a, b, c, result;
//
//    cout << "Enter marks of three students: ";
//    cin >> a >> b >> c;
//
//    result = highest(a, b, c);
//
//    cout << "Highest mark = " << result;
//
//    return 0;
//}

//#include <iostream>
//using namespace std;
//
//void check()
//{
//    int num;
//
//    cout << "Enter an integer: ";
//    cin >> num;
//
//    if (num % 2 == 0)
//    {
//        cout << num << " is Even";
//    }
//    else
//    {
//        cout << num << " is Odd";
//    }
//}
//
//int main()
//{
//    check();
//
//    return 0;
//}

//#include <iostream>
//using namespace std;
//
//char grade(float percentage)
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
//
//int main()
//{
//    float percentage;
//    char result;
//
//    cout << "Enter percentage: ";
//    cin >> percentage;
//
//    result = grade(percentage);
//
//    cout << "Grade = " << result;
//
//    return 0;
//}

//#include <iostream>
//using namespace std;
//
//int area(int length, int width)
//{
//    int result;
//    result = length * width;
//
//    return result;
//}
//
//int perimeter(int length, int width)
//{
//    int result;
//    result = 2 * (length + width);
//
//    return result;
//}
//
//int main()
//{
//    int length, width;
//    int a, p;
//
//    cout << "Enter length: ";
//    cin >> length;
//
//    cout << "Enter width: ";
//    cin >> width;
//
//    a = area(length, width);
//    p = perimeter(length, width);
//
//    cout << "Area = " << a << endl;
//    cout << "Perimeter = " << p << endl;
//
//    return 0;
//}
//
//#include <iostream>
//using namespace std;
//
//float addition(float a, float b)
//{
//    return a + b;
//}
//
//float subtraction(float a, float b)
//{
//    return a - b;
//}
//
//float multiplication(float a, float b)
//{
//    return a * b;
//}
//
//float division(float a, float b)
//{
//    return a / b;
//}
//
//int main()
//{
//    int choice;
//    float num1, num2, result;
//
//    cout << "1. Addition" << endl;
//    cout << "2. Subtraction" << endl;
//    cout << "3. Multiplication" << endl;
//    cout << "4. Division" << endl;
//
//    cout << "Enter your choice: ";
//    cin >> choice;
//
//    if (choice >= 1 && choice <= 4)
//    {
//        cout << "Enter two numbers: ";
//        cin >> num1 >> num2;
//    }
//
//    switch (choice)
//    {
//    case 1:
//        result = addition(num1, num2);
//        cout << "Result = " << result;
//        break;
//
//    case 2:
//        result = subtraction(num1, num2);
//        cout << "Result = " << result;
//        break;
//
//    case 3:
//        result = multiplication(num1, num2);
//        cout << "Result = " << result;
//        break;
//
//    case 4:
//        if (num2 == 0)
//        {
//            cout << "Error! Division by zero is not allowed.";
//        }
//        else
//        {
//            result = division(num1, num2);
//            cout << "Result = " << result;
//        }
//        break;
//
//    default:
//        cout << "Invalid choice!";
//    }
//
//    return 0;
//}
//
//#include <iostream>
//#include <string>
//#include <cctype>
//using namespace std;
//
//bool confirmBooking()
//{
//    char choice;
//
//    do
//    {
//        cout << "\nConfirm booking (Y/N): ";
//        cin >> choice;
//
//        choice = toupper(choice);
//
//        if (choice != 'Y' && choice != 'N')
//        {
//            cout << "Invalid choice! Enter Y or N." << endl;
//        }
//
//    } while (choice != 'Y' && choice != 'N');
//
//    if (choice == 'Y')
//    {
//        return true;
//    }
//    else
//    {
//        return false;
//    }
//}
//
//int main()
//{
//    string name;
//    float weight, rate, deliveryCharge;
//    float surcharge, packingFee, total;
//    int zone;
//    char type;
//
//    cout << "WELCOME TO COURIER COMPANY" << endl;
//
//    cout << "\nZone 1 - Same City = Rs. 100 per kg";
//    cout << "\nZone 2 - Within Punjab = Rs. 180 per kg";
//    cout << "\nZone 3 - Other Provinces = Rs. 250 per kg";
//
//    cout << "\n\nEnter sender name: ";
//    getline(cin, name);
//
//    cout << "Enter parcel weight: ";
//    cin >> weight;
//
//    while (weight < 0.1 || weight > 30)
//    {
//        cout << "Invalid weight! Enter again: ";
//        cin >> weight;
//    }
//
//    cout << "Enter destination zone (1-3): ";
//    cin >> zone;
//
//    while (zone < 1 || zone > 3)
//    {
//        cout << "Invalid zone! Enter again: ";
//        cin >> zone;
//    }
//
//    if (zone == 1)
//    {
//        rate = 100;
//    }
//    else if (zone == 2)
//    {
//        rate = 180;
//    }
//    else
//    {
//        rate = 250;
//    }
//
//    cout << "Enter delivery type (N/E): ";
//    cin >> type;
//
//    type = toupper(type);
//
//    while (type != 'N' && type != 'E')
//    {
//        cout << "Invalid type! Enter N or E: ";
//        cin >> type;
//        type = toupper(type);
//    }
//
//    deliveryCharge = weight * rate;
//
//    if (type == 'E')
//    {
//        surcharge = deliveryCharge * 0.30;
//    }
//    else
//    {
//        surcharge = 0;
//    }
//
//    if (weight <= 5)
//    {
//        packingFee = 50;
//    }
//    else
//    {
//        packingFee = 100;
//    }
//
//    total = deliveryCharge + surcharge + packingFee;
//
//    cout << "\n---------- PARCEL RECEIPT ----------";
//
//    cout << "\nSender: " << name;
//    cout << "\nWeight: " << weight << " kg";
//    cout << "\nZone: " << zone;
//
//    if (type == 'E')
//    {
//        cout << "\nDelivery Type: Express";
//    }
//    else
//    {
//        cout << "\nDelivery Type: Normal";
//    }
//
//    cout << "\nDelivery Charge: Rs. " << deliveryCharge;
//    cout << "\nExpress Surcharge: Rs. " << surcharge;
//    cout << "\nPacking Fee: Rs. " << packingFee;
//    cout << "\nTotal: Rs. " << total;
//
//    cout << "\n------------------------------------";
//
//    if (confirmBooking())
//    {
//        cout << "\nBooking confirmed!";
//    }
//    else
//    {
//        cout << "\nBooking canceled!";
//    }
//
//    return 0;
//}