#include<iostream>
#include<vector>

using namespace std;

class Node {
public:
    int data;
    Node* next;
    Node(int data) {
        this->data = data;
        next = nullptr;
    }
};
class LinkedList {
private:
    Node* head;
    int count;
public:
    LinkedList() {
        head = nullptr;
        count = 0;
    }

    void addAtStart(int data) {
        Node* newNode = new Node(data);
        newNode->next = head;
        head = newNode;
        count++;

        cout << "\n-----------------------------------" << endl;
        cout << "Add Data successfully" << endl;
        cout << "---------------------------------------" << endl;
    }

    void deleteAtAny(int pos) {
        if (count == 0) {
            cout << "\n-----------------------------------" << endl;
            cout << "List is Empty!" << endl;
            cout << "---------------------------------------" << endl;
            return;
        }

        if (pos < 0 || pos >= count) {
            cout << "\n-----------------------------------" << endl;
            cout << "Invalid Position!" << endl;
            cout << "---------------------------------------" << endl;
            return;
        }

        Node* temp = head;

        if (pos == 0) {
            head = head->next;
            delete temp;
        } else {
            Node* prev = nullptr;
            for (int i = 0; i < pos; i++) {
                prev = temp;
                temp = temp->next;
            }
            prev->next = temp->next;
            delete temp;
        }
        count--;

        cout << "\n-----------------------------------" << endl;
        cout << "Deleted Data successfully" << endl;
        cout << "---------------------------------------" << endl;
    }

    void update(int pos, int val) {
        if (count == 0 || pos < 0 || pos >= count) {
            cout << "\n-----------------------------------" << endl;
            cout << "Invalid position or list is empty!" << endl;
            cout << "---------------------------------------" << endl;
            return;
        }
        Node* temp = head;
        for (int i = 0; i < pos; i++) {
            temp = temp->next;
        }
        temp->data = val;

        cout << "\n-----------------------------------" << endl;
        cout << "Upadate Data successfully" << endl;
        cout << "---------------------------------------" << endl;
    }
    
    void display() {
        if (count == 0) {
            cout << "\n-----------------------------------" << endl;
            cout << "Linklist is Empty!" << endl;
            cout << "---------------------------------------" << endl;
            return;
        }
        Node* temp = head;
        cout << "\nLinked List: ";
        while (temp) {
            cout << temp->data << " -> ";
            temp = temp->next;
        }
        cout << "NULL" << endl;
    }
};
class Queue {
private:
    int front, rear, size;
    int* arr;
    int size;
public:
    Queue(int cap = 5) {
        size = cap;
        arr = new int[size];
        front = 0;
        rear = -1;
        size = 0;
    }

    ~Queue() {
        delete[] arr;
    }
    void enqueue(int val) {
        if (isFull()) {
            cout << "Queue is full!" << endl;
            return;
        }
        rear = (rear + 1) % size;
        arr[rear] = val;
        size++;
        cout << "Enqueued: " << val << endl;
    }

    void dequeue() {
        if (isEmpty()) {
            cout << "Queue is empty!" << endl;
            return;
        }
        cout << "Dequeued: " << arr[front] << endl;
        front = (front + 1) % size;
        size--;
    }

    bool isEmpty() {
        return size == 0;
    }

    bool isFull() {
        return size == size;
    }

};

void mergeSort(vector<int>& arr, int low, int high);
void merge(vector<int>& arr, int low, int mid, int high);
void displayVector(const vector<int>& arr);
int main(){

    int choice, ch;
    LinkedList list;
    Queue q;

    do
    {
        cout << "\n-------------------------------------------" <<endl;
        cout << "Enter 1 for linklist : " << endl;
        cout << "Enter 2 for marge sort : " << endl;
        cout << "Enter 3 for queue : " << endl;
        cout << "Enter 0 for exit : " << endl;
        cout << "-------------------------------------------" <<endl;
        cout << "Enter your choice :";
        cin >> choice;

        switch (choice)
        { 
        case 1: {
                do {
                    cout << "\n-------------------------------------------" <<endl;
                    cout << " Enter 1 Add at start of linklist" << endl;
                    cout << " Enter 2 delet at any pos of linklist" << endl;
                    cout << " Enter 3 Update at any pos of linklist" << endl;
                    cout << " Enter 4 to Display a linklist  " << endl;
                    cout << " Enter 0 to Exit from LinkedList" << endl;
                    cout << "-------------------------------------------" <<endl;
                    cout << "Enter your choice: ";
                    cin >> ch;

                    switch (ch) {
                        case 1: {
                            int data;
                            cout << "Enter value to insert : ";
                            cin >> data;
                            list.addAtStart(data);
                            break;
                        }
                        
                        case 2: {
                            int pos;
                            cout << "Enter index you want to delet : ";
                            cin >> pos;
                            list.deleteAtAny(pos);
                            break;
                        }

                        case 3: {
                            int pos, val;
                            cout << "Enter index you want to update : ";
                            cin >> pos;
                            cout << "Enter new value : ";
                            cin >> val;
                            list.update(pos, val);
                            break;
                        }
                        case 4:{
                            list.display();
                            break;
                        }
                        case 0:{
                             cout << "-----------------------------------" << endl;
                            cout << "Thank you for using Linklist :" << endl;
                            cout << "-----------------------------------" << endl;
                            break;
                        }
                        default:{
                            cout << "-----------------------------------" << endl;
                            cout << "Invalide choice :" << endl;
                            cout << "-----------------------------------" << endl;
                        }
                    }
                } while (ch != 0);
                break;
            }
        case 2 : {
            int size;
                cout << "Enter array size : ";
                cin >> size;
                vector<int> arr(size);
                for (int i = 0; i < size; i++) {
                    cout << "Enter element " << i + 1 << ": ";
                    cin >> arr[i];
                }
                cout << "Before sort : ";
                displayVector(arr);
                mergeSort(arr, 0, size - 1);
                cout << "After sort : ";
                displayVector(arr);
                break;
            break;
        }
        case 3 : {
do {
    cout << "\n-------------------------------------------" <<endl;
    cout << " Enter 1 to enqueue" << endl;
    cout << " Enter 2 to dequeue" << endl;
    cout << " Enter 3 to check if queue is empty" << endl;
    cout << " Enter 4 to check if queue is full" << endl;
    cout << " Enter 0 to Exit from queue" << endl;
    cout << "-------------------------------------------" <<endl;
    cout << "Enter your choice: ";
    cin >> ch;

    switch (ch) {
        case 1: {
            int val;
            cout << "Enter value to enqueue: ";
            cin >> val;
            q.enqueue(val);
            break;
        }

        case 2: {
            q.dequeue();
            break;
        }

        case 3: {
            if (q.isEmpty())
                cout << "Queue is empty!" << endl;
            else
                cout << "Queue is not empty!" << endl;
            break;
        }

        case 4: {
            if (q.isFull())
                cout << "Queue is full!" << endl;
            else
                cout << "Queue is not full!" << endl;
            break;
        }

        case 0: {
            cout << "-----------------------------------" << endl;
            cout << "Thank you for using queue." << endl;
            cout << "-----------------------------------" << endl;
            break;
        }

        default: {
            cout << "Invalid choice!" << endl;
            break;
        }
    }
} while (ch != 0);

        }
        case 0 : {
            cout << "-----------------------------------" << endl;
            cout << "Thank you for using program :" << endl;
            cout << "-----------------------------------" << endl;
            break;
        }
        
        default:{
            cout << "-----------------------------------" << endl;
            cout << "Invalide choice :" << endl;
            cout << "-----------------------------------" << endl;
            break;
        }
        }
    } while (choice != 0);

    return 0;
}

void mergeSort(vector<int>& arr, int low, int high) {
    if (low >= high) return;
    
    int mid = (low + high) / 2;
    mergeSort(arr, low, mid);
    mergeSort(arr, mid + 1, high);
    merge(arr, low, mid, high);
}

void merge(vector<int>& arr, int low, int mid, int high) {
    vector<int> temp;
    int left = low, right = mid + 1;

    while (left <= mid && right <= high) {
        if (arr[left] < arr[right]) {
            temp.push_back(arr[left++]);
        } else {
            temp.push_back(arr[right++]);
        }
    }

    while (left <= mid) {
        temp.push_back(arr[left++]);
    }

    while (right <= high) {
        temp.push_back(arr[right++]);
    }

    for (int i = low; i <= high; i++) {
        arr[i] = temp[i - low];
    }
}

void displayVector(const vector<int>& arr) {
    for (int val : arr) {
        cout << val << " ";
    }
    cout << endl;
}