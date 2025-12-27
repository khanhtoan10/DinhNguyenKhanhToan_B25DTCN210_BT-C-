#include <iostream>
#include <string>
using namespace std;

class Student {
public:
    int id;
    string name;
    float score;

    Student(int id, string name, float score) {
        this->id = id;
        this->name = name;
        this->score = score;
    }

    void printInfo() {
        cout << "ID: " << id 
             << " - Ten: " << name 
             << " - Diem: " << score << endl;
    }
};

int main() {
    Student* students[100];
    int count = 0;
    int nextId = 1001;

    int choice;
    do {
        cout << "----- MENU -----\n";
        cout << "1. Them sinh vien\n";
        cout << "2. Hien thi danh sach\n";
        cout << "3. Cap nhat diem\n";
        cout << "4. Xoa sinh vien\n";
        cout << "5. Thoat\n";
        cout << "----------------\n";
        cout << "Nhap lua chon: ";
        cin >> choice;

        switch (choice) {
            case 1: {
                cin.ignore();
                string name;
                float score;
                cout << "Nhap ten sinh vien: ";
                getline(cin, name);
                cout << "Nhap diem trung binh: ";
                cin >> score;

                students[count] = new Student(nextId, name, score);
                cout << "Da them sinh vien voi ID: " << nextId << endl;
                nextId++;
                count++;
                break;
            }
            case 2: {
                if (count == 0) {
                    cout << "Danh sach rong!\n";
                } else {
                    cout << "=== DANH SACH SINH VIEN ===\n";
                    for (int i = 0; i < count; i++) {
                        students[i]->printInfo();
                    }
                }
                break;
            }
            case 3: {
                int idUpdate;
                cout << "Nhap ma sinh vien can cap nhat: ";
                cin >> idUpdate;
                bool found = false;
                for (int i = 0; i < count; i++) {
                    if (students[i]->id == idUpdate) {
                        float newScore;
                        cout << "Nhap diem moi: ";
                        cin >> newScore;
                        students[i]->score = newScore;
                        cout << "Cap nhat thanh cong!\n";
                        found = true;
                        break;
                    }
                }
                if (!found) cout << "Khong ton tai sinh vien co ID nay!\n";
                break;
            }
            case 4: {
                int idDelete;
                cout << "Nhap ma sinh vien can xoa: ";
                cin >> idDelete;
                bool found = false;
                for (int i = 0; i < count; i++) {
                    if (students[i]->id == idDelete) {
                        delete students[i];
                        for (int j = i; j < count - 1; j++) {
                            students[j] = students[j + 1];
                        }
                        count--;
                        cout << "Xoa thanh cong!\n";
                        found = true;
                        break;
                    }
                }
                if (!found) cout << "Khong ton tai sinh vien co ID nay!\n";
                break;
            }
            case 5:
                cout << "Thoat chuong trinh...\n";
                break;
            default:
                cout << "Lua chon khong hop le, vui long nhap lai!\n";
        }
    } while (choice != 5);

    return 0;
}
