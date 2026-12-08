//#include <iostream>
//using namespace std;
//
//int main()
//{
//    int marks;
//    string result;
//
//    cout << "Enter student's marks: ";
//    cin >> marks;
//
//    result = (marks >= 50) ? "Pass" : "Fail";
//
//    cout << "Result: " << result;
//
//    return 0;
//}

//#include <iostream>
//using namespace std;
//
//int main()
//{
//    int num1, num2, larger;
//
//    cout << "Enter first integer: ";
//    cin >> num1;
//
//    cout << "Enter second integer: ";
//    cin >> num2;
//
//    larger = (num1 > num2) ? num1 : num2;
//
//    cout << "Larger number is: " << larger;
//
//    return 0;
//}

//#include <iostream>
//using namespace std;
//
//int main()
//{
//    int hours;
//    int billableHours;
//    int payment;
//
//    cout << "Enter number of hours: ";
//    cin >> hours;
//
//    billableHours = (hours < 3) ? 3 : hours;
//
//    payment = billableHours * 75;
//
//    cout << "Total payment is: $" << payment;
//
//    return 0;
//}
//#include <iostream>
//using namespace std;
//
//int main()
//{
//    int day;
//
//    cout << "Enter a number (1-7): ";
//    cin >> day;
//
//    switch (day)
//    {
//    case 1:
//        cout << "Monday";
//        break;
//
//    case 2:
//        cout << "Tuesday";
//        break;
//
//    case 3:
//        cout << "Wednesday";
//        break;
//
//    case 4:
//        cout << "Thursday";
//        break;
//
//    case 5:
//        cout << "Friday";
//        break;
//
//    case 6:
//        cout << "Saturday";
//        break;
//
//    case 7:
//        cout << "Sunday";
//        break;
//
//    default:
//        cout << "Invalid day number";
//    }
//
//    return 0;
//}

//#include <iostream>
//using namespace std;
//
//int main()
//{
//    char op;
//    float num1, num2, result;
//
//    cout << "Enter first number: ";
//    cin >> num1;
//
//    cout << "Enter operator (+, -, *, /): ";
//    cin >> op;
//
//    cout << "Enter second number: ";
//    cin >> num2;
//
//    switch (op)
//    {
//    case '+':
//        result = num1 + num2;
//        cout << "Result = " << result;
//        break;
//
//    case '-':
//        result = num1 - num2;
//        cout << "Result = " << result;
//        break;
//
//    case '*':
//        result = num1 * num2;
//        cout << "Result = " << result;
//        break;
//
//    case '/':
//        if (num2 != 0)
//        {
//            result = num1 / num2;
//            cout << "Result = " << result;
//        }
//        else
//        {
//            cout << "Division by zero is not allowed";
//        }
//        break;
//
//    default:
//        cout << "Invalid operator";
//    }
//
//    return 0;
//}

//#include <iostream>
//using namespace std;
//
//int main()
//{
//    int choice;
//    float num1, num2;
//
//    cout << "Calculator Menu" << endl;
//    cout << "1. Addition (+)" << endl;
//    cout << "2. Subtraction (-)" << endl;
//    cout << "3. Multiplication (*)" << endl;
//    cout << "4. Division (/)" << endl;
//
//    cout << "Enter your choice (1-4): ";
//    cin >> choice;
//
//    cout << "Enter first number: ";
//    cin >> num1;
//
//    cout << "Enter second number: ";
//    cin >> num2;
//
//    switch (choice)
//    {
//    case 1:
//        cout << "Result = " << num1 + num2;
//        break;
//
//    case 2:
//        cout << "Result = " << num1 - num2;
//        break;
//
//    case 3:
//        cout << "Result = " << num1 * num2;
//        break;
//
//    case 4:
//        if (num2 != 0)
//            cout << "Result = " << num1 / num2;
//        else
//            cout << "Division by zero is not allowed";
//        break;
//
//    default:
//        cout << "Invalid choice";
//    }
//
//    return 0;
//}
//
//#include <iostream>
//using namespace std;
//
//int main()
//{
//    char op;
//    float num1, num2;
//
//    cout << "Calculator Menu" << endl;
//    cout << "+  Addition" << endl;
//    cout << "-  Subtraction" << endl;
//    cout << "*  Multiplication" << endl;
//    cout << "/  Division" << endl;
//
//    cout << "Enter operator: ";
//    cin >> op;
//
//    cout << "Enter first number: ";
//    cin >> num1;
//
//    cout << "Enter second number: ";
//    cin >> num2;
//
//    switch (op)
//    {
//    case '+':
//        cout << "Result = " << num1 + num2;
//        break;
//
//    case '-':
//        cout << "Result = " << num1 - num2;
//        break;
//
//    case '*':
//        cout << "Result = " << num1 * num2;
//        break;
//
//    case '/':
//        if (num2 != 0)
//            cout << "Result = " << num1 / num2;
//        else
//            cout << "Division by zero is not allowed";
//        break;
//
//    default:
//        cout << "Invalid operator";
//    }
//
//    return 0;
//}
//
//#include <iostream>
//using namespace std;
//
//int main()
//{
//    int i = 1;
//
//    while (i <= 10)
//    {
//        cout << i << endl;
//        i++;
//    }
//
//    return 0;
//}

//#include <iostream>
//using namespace std;
//
//int main()
//{
//    int i = 1;
//
//    while (i <= 7)
//    {
//        cout << "Welcome to C++" << endl;
//        i++;
//    }
//
//    cout << "Finished!";
//
//    return 0;
//}

//#include <iostream>
//using namespace std;
//
//int main()
//{
//    int i = 1;
//
//    while (i <= 7)
//    {
//        cout << "Welcome to C++" << endl;
//        i++;
//    }
//
//    cout << "Finished!" << endl;
//
//    return 0;
//}
//
//#include <iostream>
//using namespace std;
//
//int main()
//{
//    int score;
//
//    cout << "Enter test score (0-100): ";
//    cin >> score;
//
//    while (score < 0 || score > 100)
//    {
//        cout << "Error! Invalid score. Enter again: ";
//        cin >> score;
//    }
//
//    cout << "Accepted score: " << score;
//
//    return 0;
//}

//#include <iostream>
//using namespace std;
//
//int main()
//{
//    int model;
//
//    cout << "Enter TV model (100, 200, 300): ";
//    cin >> model;
//
//    while (model != 100 && model != 200 && model != 300)
//    {
//        cout << "Invalid model! Enter again: ";
//        cin >> model;
//    }
//
//    switch (model)
//    {
//    case 300:
//        cout << "Features: Smart TV" << endl;
//
//    case 200:
//        cout << "Features: LED Display" << endl;
//
//    case 100:
//        cout << "Features: Basic TV" << endl;
//        break;
//    }
//
//    return 0;
//}