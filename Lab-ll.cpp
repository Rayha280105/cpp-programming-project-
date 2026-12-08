//#include <iostream>
//using namespace std;
//
//// Function 1
//void displayMessage()
//{
//    cout << "Welcome to C++ Functions!" << endl;
//}
//
//// Function 2
//void calculateTotal()
//{
//    int total;
//
//    total = 500;
//
//    cout << "Total = " << total << endl;
//}
//
//int main()
//{
//    displayMessage();
//
//    calculateTotal();
//
//    // cout << total;  // This statement causes an error.
//
//    return 0;
//}

//#include <iostream>
//using namespace std;
//
//// Global variable
//int visits = 0;
//
//// Function to increase visits
//void increment()
//{
//    visits++;
//}
//
//// Function to display visits
//void display()
//{
//    cout << "Visits = " << visits << endl;
//}
//
//int main()
//{
//    increment();
//    increment();
//    increment();
//
//    display();
//
//    return 0;
//}



//#include <iostream>
//using namespace std;
//
//// Global constant
//const int REGISTRATION_FEE = 500;
//
//// Function to calculate total fee
//int calculateTotal(int courseFee)
//{
//    int total;
//
//    total = courseFee + REGISTRATION_FEE;
//
//    return total;
//}
//
//int main()
//{
//    int courseFee;
//    int total;
//
//    cout << "Enter course fee: ";
//    cin >> courseFee;
//
//    total = calculateTotal(courseFee);
//
//    cout << "Total payable = Rs. " << total << endl;
//
//    return 0;
//}


//#include <iostream>
//using namespace std;
//
//// Function to check valid marks
//bool isValidMarks(int marks)
//{
//    if (marks >= 0 && marks <= 100)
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
//    int marks;
//
//    cout << "Enter marks: ";
//    cin >> marks;
//
//    if (isValidMarks(marks))
//    {
//        cout << "Valid marks";
//    }
//    else
//    {
//        cout << "Invalid marks";
//    }
//
//    return 0;
//}


//#include <iostream>
//using namespace std;
//
//// Function to check positive number
//bool isPositive(int number)
//{
//    if (number > 0)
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
//    int number;
//    int count = 0;
//
//    for (int i = 1; i <= 5; i++)
//    {
//        cout << "Enter number " << i << ": ";
//        cin >> number;
//
//        if (isPositive(number))
//        {
//            count++;
//        }
//    }
//
//    cout << "Positive numbers = " << count;
//
//    return 0;
//}

//#include <iostream>
//using namespace std;
//
//// Function to swap two values
//void swapValues(int& a, int& b)
//{
//    int temp;
//
//    temp = a;
//    a = b;
//    b = temp;
//}
//
//int main()
//{
//    int a, b;
//
//    cout << "Enter first value: ";
//    cin >> a;
//
//    cout << "Enter second value: ";
//    cin >> b;
//
//    cout << "\nBefore swapping:" << endl;
//    cout << "a = " << a << endl;
//    cout << "b = " << b << endl;
//
//    swapValues(a, b);
//
//    cout << "\nAfter swapping:" << endl;
//    cout << "a = " << a << endl;
//    cout << "b = " << b << endl;
//
//    return 0;
//}

//#include <iostream>
//using namespace std;
//
//// Function using pass by value
//void addBonusByValue(int marks)
//{
//    marks = marks + 5;
//    cout << "Marks inside pass by value = " << marks << endl;
//}
//
//// Function using pass by reference
//void addBonusByReference(int& marks)
//{
//    marks = marks + 5;
//    cout << "Marks inside pass by reference = " << marks << endl;
//}
//
//int main()
//{
//    int marks1 = 70;
//    int marks2 = 70;
//
//    addBonusByValue(marks1);
//    addBonusByReference(marks2);
//
//    cout << "\nMarks after function calls:" << endl;
//
//    cout << "Pass by value = " << marks1 << endl;
//    cout << "Pass by reference = " << marks2 << endl;
//
//    return 0;
//}

//#include <iostream>
//#include <iomanip>
//using namespace std;
//
//// Global constant
//const double PI = 3.14159;
//
//// Function 1: Area of square
//double calculateArea(double side)
//{
//    return side * side;
//}
//
//// Function 2: Area of rectangle
//double calculateArea(double length, double width)
//{
//    return length * width;
//}
//
//// Function 3: Area of circle
//double calculateArea(double radius, char shape)
//{
//    return PI * radius * radius;
//}
//
//int main()
//{
//    double side, length, width, radius;
//
//    cout << "Enter side of square: ";
//    cin >> side;
//
//    cout << "Enter length of rectangle: ";
//    cin >> length;
//
//    cout << "Enter width of rectangle: ";
//    cin >> width;
//
//    cout << "Enter radius of circle: ";
//    cin >> radius;
//
//    cout << fixed << setprecision(2);
//
//    cout << "\nArea of Square = "
//        << calculateArea(side) << endl;
//
//    cout << "Area of Rectangle = "
//        << calculateArea(length, width) << endl;
//
//    cout << "Area of Circle = "
//        << calculateArea(radius, 'C') << endl;
//
//    return 0;
//}

//#include <iostream>
//#include <string>
//using namespace std;
//
//// Function 1: Display student ID
//void displayRecord(int id)
//{
//    cout << "Student ID: " << id << endl;
//}
//
//// Function 2: Display student name
//void displayRecord(string name)
//{
//    cout << "Student Name: " << name << endl;
//}
//
//// Function 3: Display both ID and name
//void displayRecord(int id, string name)
//{
//    cout << "Student ID: " << id << endl;
//    cout << "Student Name: " << name << endl;
//}
//
//int main()
//{
//    displayRecord(101);
//
//    cout << endl;
//
//    displayRecord("Ayesha");
//
//    cout << endl;
//
//    displayRecord(101, "Ayesha");
//
//    return 0;
//}

//#include <iostream>
//using namespace std;
//
//// Function 1: Find maximum of two integers
//int findMaximum(int a, int b)
//{
//    if (a > b)
//    {
//        return a;
//    }
//    else
//    {
//        return b;
//    }
//}
//
//// Function 2: Find maximum of three integers
//int findMaximum(int a, int b, int c)
//{
//    if (a > b && a > c)
//    {
//        return a;
//    }
//    else if (b > c)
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
//    int result1, result2;
//
//    result1 = findMaximum(12, 25);
//    result2 = findMaximum(12, 25, 18);
//
//    cout << "Maximum of two numbers = " << result1 << endl;
//
//    cout << "Maximum of three numbers = " << result2 << endl;
//
//    return 0;
//}

//#include <iostream>
//#include <iomanip>
//using namespace std;
//
//// Function 1: Integer parameters
//double calculateDiscount(int price, int percentage)
//{
//    double discount;
//
//    discount = (price * percentage) / 100.0;
//
//    return discount;
//}
//
//// Function 2: Double parameters
//double calculateDiscount(double price, double percentage)
//{
//    double discount;
//
//    discount = (price * percentage) / 100.0;
//
//    return discount;
//}
//
//int main()
//{
//    double discount1, discount2;
//
//    // Calling first function
//    discount1 = calculateDiscount(1000, 10);
//
//    // Calling second function
//    discount2 = calculateDiscount(1500.50, 12.5);
//
//    cout << fixed << setprecision(2);
//
//    cout << "Discount using integer values = Rs. "
//        << discount1 << endl;
//
//    cout << "Discount using double values = Rs. "
//        << discount2 << endl;
//
//    return 0;
//}

//#include <iostream>
//using namespace std;
//
//// Function 1: Addition
//int calculate(int a, int b)
//{
//    return a + b;
//}
//
//// Function 2: Multiplication
//int calculate(int a, int b, char operation)
//{
//    return a * b;
//}
//
//// Function 3: Division
//double calculate(double a, double b)
//{
//    return a / b;
//}
//
//int main()
//{
//    int choice;
//    int a, b;
//    double x, y;
//
//    cout << "===== CALCULATOR MENU =====" << endl;
//    cout << "1. Addition" << endl;
//    cout << "2. Multiplication" << endl;
//    cout << "3. Division" << endl;
//
//    cout << "Enter your choice: ";
//    cin >> choice;
//
//    if (choice == 1)
//    {
//        cout << "Enter two numbers: ";
//        cin >> a >> b;
//
//        cout << "Result = " << calculate(a, b);
//    }
//    else if (choice == 2)
//    {
//        cout << "Enter two numbers: ";
//        cin >> a >> b;
//
//        cout << "Result = " << calculate(a, b, '*');
//    }
//    else if (choice == 3)
//    {
//        cout << "Enter two numbers: ";
//        cin >> x >> y;
//
//        if (y == 0)
//        {
//            cout << "Error! Division by zero is not allowed.";
//        }
//        else
//        {
//            cout << "Result = " << calculate(x, y);
//        }
//    }
//    else
//    {
//        cout << "Invalid choice!";
//    }
//
//    return 0;
//}

//#include <iostream>
//#include <iomanip>
//#include <string>
//using namespace std;
//
//// Global constant
//const int REGISTRATION_FEE = 500;
//
//// Function 1: Display welcome message
//void displayWelcome()
//{
//    cout << "==============================" << endl;
//    cout << "   CAMPUS STUDENT SERVICES" << endl;
//    cout << "   Welcome to our College!" << endl;
//    cout << "==============================" << endl;
//}
//
//// Function 2: Validate marks
//bool isValidMarks(int marks)
//{
//    if (marks >= 0 && marks <= 100)
//    {
//        return true;
//    }
//    else
//    {
//        return false;
//    }
//}
//
//// Function 3: Calculate total marks
//int calculateTotal(int m1, int m2, int m3)
//{
//    int total;
//    total = m1 + m2 + m3;
//    return total;
//}
//
//// Function 4: Calculate percentage
//double calculatePercentage(int total)
//{
//    return total / 3.0;
//}
//
//// Function 5: Check pass or fail
//bool isPass(double percentage)
//{
//    if (percentage >= 50)
//    {
//        return true;
//    }
//    else
//    {
//        return false;
//    }
//}
//
//// Function 6: Calculate grade
//char getGrade(double percentage)
//{
//    if (percentage >= 80)
//        return 'A';
//    else if (percentage >= 70)
//        return 'B';
//    else if (percentage >= 60)
//        return 'C';
//    else if (percentage >= 50)
//        return 'D';
//    else
//        return 'F';
//}
//
//// Function 7: Calculate normal fee
//double calculateFee(int serviceFee)
//{
//    return serviceFee + REGISTRATION_FEE;
//}
//
//// Function 8: Calculate discounted fee
//double calculateFee(double serviceFee, double discountPercentage)
//{
//    double discount;
//
//    discount = serviceFee * discountPercentage / 100;
//
//    return serviceFee - discount + REGISTRATION_FEE;
//}
//
//// Function 9: Update highest mark by reference
//void updateHighest(int marks, int& highest)
//{
//    if (marks > highest)
//    {
//        highest = marks;
//    }
//}
//
//// Function 10: Check confirmation
//bool isConfirmed(char answer)
//{
//    if (answer == 'Y' || answer == 'y')
//    {
//        return true;
//    }
//    else
//    {
//        return false;
//    }
//}
//
//// Function 11: Basic receipt
//void displayReceipt(string name, double totalFee)
//{
//    cout << "Student: " << name << endl;
//    cout << "Total Fee: Rs. " << totalFee << endl;
//}
//
//// Function 12: Detailed receipt
//void displayReceipt(string name, int id, char grade, double totalFee)
//{
//    cout << "\n========== RECEIPT ==========" << endl;
//    cout << "Student Name: " << name << endl;
//    cout << "Student ID: " << id << endl;
//    cout << "Grade: " << grade << endl;
//    cout << "Total Fee: Rs. " << totalFee << endl;
//    cout << "=============================" << endl;
//}
//
//// Function 13: Display daily summary
//void displayDailySummary(int count, double totalFees, int highest)
//{
//    cout << "\n======= DAILY SUMMARY =======" << endl;
//    cout << "Confirmed registrations: " << count << endl;
//    cout << "Total fees collected: Rs. " << totalFees << endl;
//    cout << "Highest assessment mark: " << highest << endl;
//}
//
//int main()
//{
//    string name;
//    int id;
//    int m1, m2, m3;
//    int total;
//    int choice;
//    int serviceFee;
//    int highest = 0;
//
//    int confirmedCount = 0;
//    double dailyTotal = 0;
//
//    double percentage;
//    double totalFee;
//    double discount;
//
//    char grade;
//    char answer;
//
//    string serviceName;
//
//    displayWelcome();
//
//    cout << fixed << setprecision(2);
//
//    // Process five students
//    for (int i = 1; i <= 5; i++)
//    {
//        cout << "\n\n===== STUDENT " << i << " =====" << endl;
//
//        // Input student information
//        cout << "Enter student name: ";
//        cin >> ws;
//        getline(cin, name);
//
//        cout << "Enter student ID: ";
//        cin >> id;
//
//        // Input and validate first assessment
//        do
//        {
//            cout << "Enter marks of assessment 1: ";
//            cin >> m1;
//
//            if (!isValidMarks(m1))
//            {
//                cout << "Invalid marks! Enter marks between 0 and 100." << endl;
//            }
//
//        } while (!isValidMarks(m1));
//
//        updateHighest(m1, highest);
//
//        // Input and validate second assessment
//        do
//        {
//            cout << "Enter marks of assessment 2: ";
//            cin >> m2;
//
//            if (!isValidMarks(m2))
//            {
//                cout << "Invalid marks! Enter marks between 0 and 100." << endl;
//            }
//
//        } while (!isValidMarks(m2));
//
//        updateHighest(m2, highest);
//
//        // Input and validate third assessment
//        do
//        {
//            cout << "Enter marks of assessment 3: ";
//            cin >> m3;
//
//            if (!isValidMarks(m3))
//            {
//                cout << "Invalid marks! Enter marks between 0 and 100." << endl;
//            }
//
//        } while (!isValidMarks(m3));
//
//        updateHighest(m3, highest);
//
//        // Calculate result
//        total = calculateTotal(m1, m2, m3);
//
//        percentage = calculatePercentage(total);
//
//        grade = getGrade(percentage);
//
//        cout << "\nAssessment Total: " << total << endl;
//        cout << "Percentage: " << percentage << "%" << endl;
//
//        if (isPass(percentage))
//        {
//            cout << "Result: Pass" << endl;
//        }
//        else
//        {
//            cout << "Result: Fail" << endl;
//        }
//
//        cout << "Grade: " << grade << endl;
//
//        // Service menu
//        cout << "\n===== SERVICE MENU =====" << endl;
//        cout << "1. Library Card (Rs. 300)" << endl;
//        cout << "2. Sports Membership (Rs. 700)" << endl;
//        cout << "3. Computer Lab Access (Rs. 1000)" << endl;
//
//        // Validate service choice
//        do
//        {
//            cout << "Enter service choice: ";
//            cin >> choice;
//
//            if (choice < 1 || choice > 3)
//            {
//                cout << "Invalid choice! Please select 1, 2 or 3." << endl;
//            }
//
//        } while (choice < 1 || choice > 3);
//
//        // Assign service fee
//        if (choice == 1)
//        {
//            serviceFee = 300;
//            serviceName = "Library Card";
//        }
//        else if (choice == 2)
//        {
//            serviceFee = 700;
//            serviceName = "Sports Membership";
//        }
//        else
//        {
//            serviceFee = 1000;
//            serviceName = "Computer Lab Access";
//        }
//
//        // Calculate fee and discount
//        if (percentage >= 80)
//        {
//            discount = serviceFee * 10.0 / 100;
//
//            totalFee = calculateFee(
//                static_cast<double>(serviceFee), 10.0
//            );
//        }
//        else
//        {
//            discount = 0;
//
//            totalFee = calculateFee(serviceFee);
//        }
//
//        // Display student details
//        cout << "\nService: " << serviceName << endl;
//        cout << "Service Fee: Rs. " << serviceFee << endl;
//        cout << "Discount: Rs. " << discount << endl;
//        cout << "Registration Fee: Rs. " << REGISTRATION_FEE << endl;
//
//        // Call detailed receipt function
//        displayReceipt(name, id, grade, totalFee);
//
//        // Validate booking confirmation
//        do
//        {
//            cout << "\nConfirm registration (Y/N): ";
//            cin >> answer;
//
//            if (answer != 'Y' && answer != 'y' &&
//                answer != 'N' && answer != 'n')
//            {
//                cout << "Invalid answer! Enter Y or N." << endl;
//            }
//
//        } while (answer != 'Y' && answer != 'y' &&
//            answer != 'N' && answer != 'n');
//
//        // Update confirmed records
//        if (isConfirmed(answer))
//        {
//            confirmedCount++;
//            dailyTotal = dailyTotal + totalFee;
//
//            cout << "Registration confirmed!" << endl;
//        }
//        else
//        {
//            cout << "Registration cancelled!" << endl;
//        }
//    }
//
//    // Display final daily summary
//    displayDailySummary(confirmedCount, dailyTotal, highest);
//
//    return 0;
//}