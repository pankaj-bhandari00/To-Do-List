#include <iostream>
#include <vector>
using namespace std;

class Task {
public:
    string title;
    bool completed;

    Task(string t) {
        title = t;
        completed = false;
    }
};

void displayTasks(vector<Task> &tasks) {
    if (tasks.empty()) {
        cout << "No tasks available!\n";
        return;
    }

    for (int i = 0; i < tasks.size(); i++) {
        cout << i + 1 << ". " << tasks[i].title;
        if (tasks[i].completed)
            cout << " [Done]";
        else
            cout << " [Pending]";
        cout << endl;
    }
}

int main() {
    vector<Task> tasks;
    int choice;

    while (true) {
        cout << "\n--- TO DO LIST MENU ---\n";
        cout << "1. Add Task\n";
        cout << "2. View Tasks\n";
        cout << "3. Mark Task as Completed\n";
        cout << "4. Delete Task\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore();  

        switch (choice) {
        case 1: {
            string title;
            cout << "Enter task title: ";
            getline(cin, title);
            tasks.push_back(Task(title));
            cout << "Task added successfully!\n";
            break;
        }

        case 2:
            displayTasks(tasks);
            break;

        case 3: {
            int num;
            displayTasks(tasks);
            cout << "Enter task number to mark complete: ";
            cin >> num;
            if (num > 0 && num <= tasks.size()) {
                tasks[num - 1].completed = true;
                cout << "Task marked as completed!\n";
            } else {
                cout << "Invalid task number!\n";
            }
            break;
        }

        case 4: {
            int num;
            displayTasks(tasks);
            cout << "Enter task number to delete: ";
            cin >> num;
            if (num > 0 && num <= tasks.size()) {
                tasks.erase(tasks.begin() + (num - 1));
                cout << "Task deleted successfully!\n";
            } else {
                cout << "Invalid task number!\n";
            }
            break;
        }

        case 5:
            cout << "Exiting program...\n";
            return 0;

        default:
            cout << "Invalid choice! Try again.\n";
        }
    }
}