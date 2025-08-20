# Array Counter – C++ Project  

## 📌 Overview  
**Array Counter** is a simple program written in **C++** that allows the user to input a set of numeric values and then perform various operations on them, such as:  
- Sorting values in ascending or descending order.  
- Finding the maximum and minimum values.  
- Calculating the sum of all values.  
- Calculating the multiplication of all values.  
- Restarting the program or exiting.  

This project was created as part of **my programming learning journey in 2023** when I first started learning C++.  

---

## ✨ Features  
- Dynamic input: user can define the number of values.  
- Sort numbers from **largest to smallest** or **smallest to largest**.  
- Find the **maximum** and **minimum** value.  
- Perform **sum** and **multiplication** operations.  
- Interactive text-based menu system.  
- Option to restart the program without closing it.  

---

## 🖥️ How It Works  
1. When the program starts, the user is asked to enter the number of values to be compared.  
2. After entering the values, the program displays a menu with the following options:  

   ```
   1. Order Values (Biggest To Smallest).
   2. Order Values (Smallest To Biggest).
   3. Type The Biggest Value.
   4. Type The Smallest Value.
   5. Adding Of All Values.
   6. Multiplycation Of All Values.
   7. Restart Program.
   8. Exit.
   ```

3. The user selects an option, and the program executes it immediately.  
4. The menu is displayed repeatedly until the user chooses "Exit".  

---

## 🧩 Code Documentation  

```cpp
#include <iostream>
using namespace std;

/**
 * @author Mohammed Galal
 * @email  MohammedGalal7777@hotmail.com
 * @github MohammedGalal-IT
 */

int main()
{
    int z, x, y, sum, multi;   // z: number of values, x: menu choice, y: temp value
    cout << "Wlecome To Array Counter\nBefore Starting \nEnter How Many Values You Want To Compare Among: ";
    cin >> z;                  // Read number of values
    int a[z];                  // Declare array with size z
    system("cls");             // Clear screen (Windows only)

    // --- Input Values ---
    cout << "Now Enter The Values:\n\n";
    for (int i = 0; i < z; i++)
    {
        cout << "Value (" << i + 1 << "): ";
        cin >> a[i];
    }
    system("cls");

    // --- Menu Loop ---
    do
    {
        cout << "Select Option\n\t1.Order Values (Biggest To Smallest).\n\t2.Order Values (Smallest To Biggest).\n\t3.Type The Biggest Value.\n\t4.Type The Smallest Value.\n\t5.Adding Of All Values.\n\t6.Multiplycation Of All Values.\n\t7.Restart Program.\n\t8.Exit.\nEnter Option Number: ";
        cin >> x;

        switch (x)
        {
        case 1: // Descending order
            system("cls");
            for (int i = 0; i < z; i++)
                for (int j = i + 1; j < z; j++)
                    if (a[i] < a[j])
                        swap(a[i], a[j]);
            cout << "Values From The Biggest to The Smallest:\n";
            for (int i = 0; i < z; i++)
                cout << "\t" << a[i] << endl;
            system("pause"); system("cls");
            break;

        case 2: // Ascending order
            system("cls");
            for (int i = 0; i < z; i++)
                for (int j = i + 1; j < z; j++)
                    if (a[i] > a[j])
                        swap(a[i], a[j]);
            cout << "Values From The Smallest to The Biggest:\n";
            for (int i = 0; i < z; i++)
                cout << "\t" << a[i] << endl;
            system("pause"); system("cls");
            break;

        case 3: // Biggest value
            system("cls");
            y = a[0];
            for (int i = 0; i < z; i++)
                if (y < a[i]) y = a[i];
            cout << "The Biggest Value = " << y << endl;
            system("pause"); system("cls");
            break;

        case 4: // Smallest value
            system("cls");
            y = a[0];
            for (int i = 0; i < z; i++)
                if (y > a[i]) y = a[i];
            cout << "The Smallest Value = " << y << endl;
            system("pause"); system("cls");
            break;

        case 5: // Sum
            system("cls");
            sum = 0;
            for (int i = 0; i < z; i++)
                sum += a[i];
            cout << "Sum of all Values = " << sum << endl;
            system("pause"); system("cls");
            break;

        case 6: // Multiplication
            system("cls");
            multi = 1;
            for (int i = 0; i < z; i++)
                multi *= a[i];
            cout << "Multi of all Values = " << multi << endl;
            system("pause"); system("cls");
            break;

        case 7: // Restart
            system("cls");
            return main();
            break;

        case 8: // Exit
            system("cls");
            break;
        }
    } while (x != 8);

    // Exit message
    system("cls");
    cout << "\t\tThank You For Using My Program\n\n\t\tEg.Mohammed Galal";
    return 0;
}
```

---

## ⚙️ Requirements  
- **C++ Compiler** (e.g., `g++` or `MinGW`).  
- **Windows OS** (because of `system("cls")` and `system("pause")` usage).  

---

## 🚀 Run the Program  
```bash
g++ main.cpp -o ArrayCounter
./ArrayCounter
```

---

## 📌 Notes  
- This project is **not a commercial application**, it was created as part of **my programming learning journey in 2023**.  
- The code represents my **early steps in C++**, so it may contain beginner-style implementations.  
- The main purpose of publishing this project on GitHub is to **document my learning journey and share the experience with others**.  

---

## 👤 Author  
**Mohammed Galal**  
- 📧 Email: [MohammedGalal7777@hotmail.com](mailto:MohammedGalal7777@hotmail.com)  
- 💻 GitHub: [MohammedGalal-IT](https://github.com/MohammedGalal-IT)  
