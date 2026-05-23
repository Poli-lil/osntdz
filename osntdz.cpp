#include <iostream>
using namespace std;
//Task2

int main()
{
    int arr[5] = { 5, 2, 4, 1, 3 };
    for (int i = 0; i < 5; i++)
    {
        bool check = false;
        for (int j = 0; j < 4; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                swap(arr[j], arr[j + 1]);
                check = true;
            }
        }
        if (check == false)
        {
            break;
        }
    }
    for (int i = 0; i < 5; i++)
    {
        cout << arr[i] << " ";
    }
}
//swap - меняет местами два значения

//Task3
//int main()
//{
//    int arr[5] = { 4, 1, 5, 2, 3 };
//    for (int i = 4; i > 0; i--)
//    {
//        int max = 0;
//        for (int j = 1; j <= i; j++)
//        {
//            if (arr[j] > arr[max])
//            {
//                max = j;
//            }
//        }
//        for (int j = 0; j < max; j++, max--)
//        {
//            swap(arr[j], arr[max]);
//        }
//        for (int j = 0; j < i; j++, i--)
//        {
//            swap(arr[j], arr[i]);
//        }
//    }
//    for (int i = 0; i < 5; i++)
//    {
//        cout << arr[i] << " ";
//    };
//}

//Task1
//int main()
//{
//    const int size = 5;
//
//    string users[size] = { "Ivan", "Oleg", "Anna", "Maria", "Dima" };
//
//    int mobile[size] = { 987654, 123456, 555777, 444222, 999111 };
//    int home[size] = { 222333, 111444, 555111, 888999, 333777 };
//    int choice;
//    do
//    {
//        cout << "\n1 - Sort mobile numbers";
//        cout << "\n2 - Sort home numbers";
//        cout << "\n3 - Show users";
//        cout << "\n4 - Exit";
//        cout << "\nChoose: ";
//        cin >> choice;
//        if (choice == 1)
//        {
//            for (int i = 0; i < size - 1; i++)
//            {
//                for (int j = 0; j < size - i - 1; j++)
//                {
//                    if (mobile[j] > mobile[j + 1])
//                    {
//                        swap(mobile[j], mobile[j + 1]);
//                    }
//                }
//            }
//            cout << "\nMobile numbers:\n";
//            for (int i = 0; i < size; i++)
//            {
//                cout << mobile[i] << endl;
//            }
//        }
//        else if (choice == 2)
//        {
//            for (int i = 0; i < size - 1; i++)
//            {
//                for (int j = 0; j < size - i - 1; j++)
//                {
//                    if (home[j] > home[j + 1])
//                    {
//                        swap(home[j], home[j + 1]);
//                    }
//                }
//            }
//            cout << "\nHome numbers:\n";
//            for (int i = 0; i < size; i++)
//            {
//                cout << home[i] << endl;
//            }
//        }
//        else if (choice == 3)
//        {
//            cout << "\nUsers:\n";
//            for (int i = 0; i < size; i++)
//            {
//                cout << users[i] << endl;
//            }
//        }
//        else if (choice == 4)
//        {
//            cout << "\nExit";
//        }
//        else
//        {
//            cout << "\nWrong choice";
//        }
//
//    } while (choice != 4);
//}