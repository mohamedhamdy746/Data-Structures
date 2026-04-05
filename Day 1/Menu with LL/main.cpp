#include <iostream>
#include <cstdlib>
#include <windows.h>
#include <conio.h>
#include "LinkedList.cpp"
using namespace std;


void textattr(int i);

int main() {
DLinkedList list;
int hindex = 0;
char ch;
int flag = 0;

do {
system("cls");
    for (int i = 0; i < 9; i++) {
        if (hindex == i)
            textattr(0x04);
        else
            textattr(0x07);


        if (i == 0)
            cout << "new" << endl;
        else if (i == 1)
            cout << "display" << endl;
        else if (i == 2)
            cout << "display rev" << endl;
        else if (i == 3)
            cout << "delete" << endl;
        else if (i == 4)
            cout << "delete all" << endl;
        else if (i == 5)
            cout << "insert at" << endl;
        else if (i == 6)
            cout << "size" << endl;
        else if (i == 7)
            cout << "search" << endl;
        else if (i == 8)
            cout << "exit" << endl;
    }
    textattr(0x07);

    ch = _getch();
    if (ch == -32) {
        ch = _getch();
        switch (ch) {
            case 72:
                hindex--;
                if (hindex < 0) hindex = 8;
                break;
            case 80:
                hindex++;
                if (hindex > 8) hindex = 0;
                break;
            case 71:
                hindex = 0;
                break;
            case 79:
                hindex = 8;
                break;
        }
    } else if (ch == 27) {
        cout << "you chose escape." << endl;
        flag = 1;
    } else if (ch == 13) {
        system("cls");
        switch (hindex) {
            case 0: {
                ndata data;
                cout << "enter id: ";
                cin >> data.id;
                cout << "enter age: ";
                cin >> data.age;
                cout << "enter name: ";
                cin.ignore();
                cin.getline(data.name, 20);
                list.append(data);
                cout << "node appended" << endl;
                break;
            }
            case 1:
                if (list.isEmpty()) {
                    cout << "list is empty" << endl;
                } else {
                    cout << "LinkedList contents" << endl;
                    list.display();
                }
                break;
            case 2:
                if (list.isEmpty()) {
                    cout << "list is empty" << endl;
                } else {
                    cout << "LinkedList content reverse" << endl;
                    list.displayReverse();
                }
                break;
            case 3: {
// Delete submenu
                int delIndex = 0;
                char delCh;
                int delFlag = 0;

                do {
                    system("cls");
                    for (int i = 0; i < 3; i++) {
                        if (delIndex == i)
                            textattr(0x04);
                        else
                            textattr(0x07);

                        if (i == 0)
                            cout << "delete by id" << endl;
                        else if (i == 1)
                            cout << "delete by name" << endl;
                        else if (i == 2)
                            cout << "back" << endl;
                    }
                    textattr(0x07);

                    delCh = _getch();
                    if (delCh == -32) {
                        delCh = _getch();
                        switch (delCh) {
                            case 72:
                                delIndex--;
                                if (delIndex < 0) delIndex = 2;
                                break;
                            case 80:
                                delIndex++;
                                if (delIndex > 2) delIndex = 0;
                                break;
                        }
                    } else if (delCh == 27 || delCh == 8) {
                        delFlag = 1;
                    } else if (delCh == 13) {
                        system("cls");
                        if (delIndex == 0) {
                            int id;
                            cout << "enter id to delete: ";
                            cin >> id;
                            list.deleteByID(id);
                            cout << "\nPress any key to continue";
                            _getch();
                        } else if (delIndex == 1) {
                            char name[20];
                            cout << "enter name to delete: ";
                            cin.ignore();
                            cin.getline(name, 20);
                            list.deleteByName(name);
                            cout << "\nPress any key to continue";
                            _getch();
                        } else if (delIndex == 2) {
                            delFlag = 1;
                        }
                    }
                } while (delFlag == 0);
                break;
            }
            case 4:
                list.deleteAll();
                break;
            case 5: {
                ndata data;
                int position;
                cout << "enter id: ";
                cin >> data.id;
                cout << "enter age: ";
                cin >> data.age;
                cout << "enter name: ";
                cin.ignore();
                cin.getline(data.name, 20);
                cout << "enter position: ";
                cin >> position;
                list.insert(data, position);
                break;
            }
            case 6:
                cout << "size of linked list: " << list.getSize() << endl;
                break;
            case 7: {
// Search submenu
                int searchIndex = 0;
                char searchCh;
                int searchFlag = 0;

                do {
                    system("cls");
                    for (int i = 0; i < 3; i++) {
                        if (searchIndex == i)
                            textattr(0x04);
                        else
                            textattr(0x07);

                        if (i == 0)
                            cout << "search by ID" << endl;
                        else if (i == 1)
                            cout << "search by Name" << endl;
                        else if (i == 2)
                            cout << "back" << endl;
                    }
                    textattr(0x07);

                    searchCh = _getch();
                    if (searchCh == -32) {
                        searchCh = _getch();
                        switch (searchCh) {
                            case 72:
                                searchIndex--;
                                if (searchIndex < 0) searchIndex = 2;
                                break;
                            case 80:
                                searchIndex++;
                                if (searchIndex > 2) searchIndex = 0;
                                break;
                        }
                    } else if (searchCh == 27 || searchCh == 8) {
                        searchFlag = 1;
                    } else if (searchCh == 13) {
                        system("cls");
                        if (searchIndex == 0) {
                            int id;
                            cout << "enter id to search: ";
                            cin >> id;
                            list.searchByID(id);
                            cout << "press any key to continue...";
                            _getch();
                        } else if (searchIndex == 1) {
                            char name[20];
                            cout << "enter name to search: ";
                            cin.ignore();
                            cin.getline(name, 20);
                            list.searchByName(name);
                            cout << "press any key to continue...";
                            _getch();
                        } else if (searchIndex == 2) {
                            searchFlag = 1;
                        }
                    }
                } while (searchFlag == 0);
                break;
            }
            case 8:
                flag = 1;
                break;
        }
        if (flag == 0) {
            cout << "press any key to continue...";
            _getch();
        }
    }
} while (flag == 0);

    return 0;
}

void textattr(int i) {
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), i);
}


