#include <iostream>
using namespace std;

/**
 * @author Mohammed Galal
 * @email MohammedGalal7777@hotmail.com
 * @github MohammedGalal-IT
 */

int main()
{
    int z, x, y, sum, multi;
    cout << "Wlecome To Array Counter\nBefore Starting \nEnter How Many Values You Want To Compare Among: ";
    cin >> z;
    int a[z];
    system("cls");
    cout << "Now Enter The Values:\n\n";
    for (int i = 0; i < z; i++)
    {
        cout << "Value (" << i + 1 << "): ";
        cin >> a[i];
    }
    system("cls");
    do
    {
        cout << "Select Option\n\t1.Order Values (Biggest To Smallest).\n\t2.Order Values (Smallest To Biggest).\n\t3.Type The Biggest Value.\n\t4.Type The Smallest Value.\n\t5.Adding Of All Values.\n\t6.Multiplycation Of All Values.\n\t7.Restart Program.\n\t8.Exit.\nEnter Option Number: ";
        cin >> x;
        switch (x)
        {
        case 1:
            system("cls");
            for (int i = 0; i < z; i++)
                for (int j = i + 1; j < z; j++)
                {
                    if (a[i] < a[j])
                    {
                        y = a[i];
                        a[i] = a[j];
                        a[j] = y;
                    }
                }
            cout << "Values From The Biggest to The Smallest:\n";
            for (int i = 0; i < z; i++)
                cout << "\t" << a[i] << endl;
            system("pause");
            system("cls");
            break;

        case 2:
            system("cls");
            for (int i = 0; i < z; i++)
                for (int j = i + 1; j < z; j++)
                {
                    if (a[i] > a[j])
                    {
                        y = a[i];
                        a[i] = a[j];
                        a[j] = y;
                    }
                }
            cout << "Values From The Smallest to The Biggest:\n";
            for (int i = 0; i < z; i++)
                cout << "\t" << a[i] << endl;
            system("pause");
            system("cls");
            break;

        case 3:
            system("cls");
            y = a[0];
            for (int i = 0; i < z; i++)
                if (y < a[i])
                    y = a[i];
            cout << "The Biggest Value = " << y << endl;
            system("pause");
            system("cls");
            break;

        case 4:
            system("cls");
            y = a[0];
            for (int i = 0; i < z; i++)
                if (y > a[i])
                    y = a[i];
            cout << "The Smallest Value = " << y << endl;
            system("pause");
            system("cls");
            break;

        case 5:
            system("cls");
            sum = 0;
            for (int i = 0; i < z; i++)
                sum += a[i];
            cout << "Sum of all Values = " << sum << endl;
            system("pause");
            system("cls");
            break;

        case 6:
            system("cls");
            multi = 1;
            for (int i = 0; i < z; i++)
                multi *= a[i];
            cout << "Multi of all Values = " << multi << endl;
            system("pause");
            system("cls");
            break;

        case 7:
            system("cls");
            return main();
            break;

        case 8:
            system("cls");
            break;
        }
    } while (x != 8);
    system("cls");
    cout << "\t\tThank You For Using My Program\n\n\t\tEg.Mohammed Galal";
    return 0;
}
