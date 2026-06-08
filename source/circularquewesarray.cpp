/**
 * @mainpage Documentation Circular Queuses
 * 
 * @section Introduction
 * Project ini merupakan project struktur data
 * menggunakan struktur data queses dengan pendekatan circular arrays.
 * 
 * @section Operations
 * Project ini memiliki beberapa operasi antara lain:
 * 1.Insert
 * 2.delete
 * 3.display
 * 
 * @section Cara penggunaan
 * Berikut beberapa menu yang bisa digunakan:
 * 1.en queue
 * 2.de queue
 * 3.display
 * 4.exit
 * 
 * @author profil
 * nama     : ichlas bintang Saputra
 * nim      : 20240140101
 * kelas    : TI B
 * 
 * @brief
 * @version 1.0
 * @date 2025-06-24
 * 
 * @copyright ichlas bintang Saputra.ac.id (C) 2025
*/

#include <iostream>
using namespace std;
/**
 * @class Queuses
 * @brief class ini untul operasi lengkap queuses
 */
class Queues
{
private:
    static const int max = 5; ///< variabel private front untuk menyimpan posisi depan antrian
    int FRONT; ///< variabel private rear untuk menyimpan posisi belakang antrian
    int REAR; ///< variabel private max untuk menyimpan ukuran maximum antrian
    int queue_array[5]; ///< variabel private queue_array untuk menyimpan elemen antrian

public:
    /**
     * @brief Construct a new Queues objek
     * set default queues null
     */
    Queues()
    {
        FRONT = -1;
        REAR = -1;
    }

    /**
     * @brief method untuk memasukan data dalam antrian
     * data dimasukan dalam variebel queue_array
     */
    void insert()
    {
        int num;
        cout << "Enter a number: ";
        cin >> num;
        cout << endl;

        //1. Cek apakah antrian penuh
        if ((FRONT == 0 && REAR == max - 1) || (FRONT == REAR + 1))
        {
            cout << "\nQueue overflow\n"; // 1.a
            return;                       // 1.b
        }

        // 2. Cek apakah antrian kosong
        if (FRONT == -1)
        {
            FRONT = 0; // 2.a
            REAR = 0; // 2.b
        }
        else
        {
            // Jika REAR berada di posisi terakhir array, Kembali ke awal array
            if (REAR == max - 1)
                REAR = 0;
            else
                REAR = REAR + 1;
        }
        queue_array[REAR]= num;
    }

    /**
     * @brief method untuk menghapus data dalam antrian
     * data dihapuskan dari dalam variabel queue_array
     */
    void remove()
    {
        // Cek apakah antrian kosong
        if (FRONT == -1)
        {
            cout << "Queue underflow\n";
            return;
        }
        cout << "\nThe element deleted from the queue is: " << queue_array
        [FRONT] << "\n";

        // Cek antrian hanya memiliki satu elemen
        if (FRONT == REAR)
        {
            FRONT = -1;
            REAR = -1;
        }
        else
        {
            // Jika elemen yang dihapus berada di posisi terakhir array, kembali ke awal array
            if (FRONT == max -1)
                FRONT = 0;
            else
                FRONT = FRONT + 1;
        }
        /**
         * @brief method untuk menampilkan data dalam antrian
         * data ditampilkan yang berbeda dalam variabel queue_array
         */
    }
        void display()
        {
            int FRONT_position = FRONT; ///<variabel front_position untuk menandakan posisi elemen pertama pada variabel front
            int REAR_position = REAR; ///<variabel rear_position untuk mendandakan posisi elemen terakhir pada variabel front

            // Cek apakah antrian kosong
            if (FRONT == -1)
            {
                cout << "Queue is empty\n";
                return;
            }

            cout << "\nElements in the queue are...\n";

            // Jika FRONT_position <= REAR_position, iterasi dari FRONT hingga REAR
            if (FRONT_position <= REAR_position)
            {
                while (FRONT_position <= REAR_position)
                {
                    cout << queue_array[FRONT_position] << "  ";
                    FRONT_position++;
                }
                cout << endl;
            }
            else
            {
                // Jika FRONT_position > REAR_position, iterasi dari FRONT hingga akhir array
                while (FRONT_position <= max -1)
                {
                    cout << queue_array[FRONT_position] << "  ";
                    FRONT_position++;
                }
                cout << endl;
            }
        }
};
/**
 * @brief method utama untuk menjalankan program
 * 
 * @return int
 */

int main()
{
    Queues q; ///< objek untuk menggunakan member yang ada pada class queue
    char ch; ///< variabel ch untuk menyimpan pilihan pada menu yang diberikan

    while (true)
    {
        try
        {
            cout << "Menu" << endl;
            cout << "1. Implement insert operation" << endl;
            cout << "2. Implement delete opreation" << endl;
            cout << "3. Display values" << endl;
            cout << "4. Exit" << endl;
            cout << "Enter your choice (1-4): ";
            cin >> ch;
            cout << endl;

            switch (ch)
            {
            case '1':
            {
                q.insert();
                break;
            }
            case '2':
            {
                q.remove();
                break;
            }
            case '3':
            {
                q.display();
                break;
            }
            case '4':
            {
                q.display();
                break;
            }
            case '5':
            {
                return 0;
            }
            default:
            {
                cout << "Invalid option!!" << endl;
                break;
            }
            }
        }
        catch (exception &e)
        {
            cout << "check for the value entered " << endl;
        }
        
    }
    
    return 0;
}