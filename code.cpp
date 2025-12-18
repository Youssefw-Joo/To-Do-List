#include <bits/stdc++.h>
using namespace std;
#define endl "\n"

struct to_do{
    string title;
    string description;
    bool is_done;
};

void Print_To_Do() {
    cout << "To_Do" << endl;
    cout << "-----------------------------------------\n";
    cout << "Add Task (id == 1)" << endl;
    cout << "List Tasks (id == 2)" << endl;
    cout << "Mark Tasks (id == 3)" << endl;
    cout << "Exit (id == 4)" << endl;
    cout << "-----------------------------------------\n";
    cout << "enter an id: ";
}

void add_tasks(vector<to_do> &tasks) {

    to_do t; cin.ignore();
    cout << "Enter title: "; getline(cin, t.title);
    cout << "Enter description : "; getline(cin, t.description);

    t.is_done = false;
    tasks.push_back(t);

}

void listTasks(vector<to_do> &tasks) {
    if (!tasks.empty()) {
        cout << "\nTasks:" << endl;
        for (int i = 0; i < tasks.size(); i++) {
            cout << i + 1 << ". ";

            if (tasks[i].is_done == true) cout << "Done ";
            else cout << "!Done ";

            cout << tasks[i].title;
            if (!tasks[i].description.empty()) {
                cout << " : " << tasks[i].description;
            }
            cout << endl;
        }
        cout << endl;
    }
    else {
        cout << "No tasks here" << endl << endl;
    }
}

void mark_tasks(vector<to_do> &my_tasks) {
    if (!my_tasks.empty()) {
        cout << "Enter task number: ";
        int id; cin >> id;

        if (id >= 1 && id <= my_tasks.size()) {
            my_tasks[id - 1].is_done = true;
            cout << "Task Done" << endl << endl;
        }
        else
            cout << "Incorrect id" << endl << endl;
    }
    else {
        cout << "No tasks here" << endl << endl;
    }
}

int main() {
    vector<to_do> my_tasks;
    int id;
    while (true) {
        Print_To_Do(); cin >> id;

        if (id == 1) add_tasks(my_tasks);
        else if (id == 2) listTasks(my_tasks);
        else if (id == 3) mark_tasks(my_tasks);
        else if (id == 4) {
            cout << "Exit" << endl << endl;
            break;
        }
        else  cout << "Invalid id" << endl << endl;
    }

    return 0;
}
