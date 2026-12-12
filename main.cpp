
#include <iostream>
using namespace std;

class StackBase{
public:
    virtual void pushFromInput() = 0;
    virtual void pop() = 0;
    virtual void displayTop() = 0;
    virtual bool isEmpty() = 0;
    virtual bool isFull() = 0;

    virtual ~StackBase() {}
};

template <class T, int SIZE>
class Stack : public StackBase{
private:
    T arr[SIZE];
    int topIndex;

public:

    Stack(){
        topIndex = -1;
    }
    
    void push(T value){
        if (isFull()){
            cout << "Stack is Full!" << endl;
        }else{
            topIndex++;
            arr[topIndex] = value;
            cout << "Element pushed successfully!" << endl;
        }
    }

    void pushFromInput() override{
        T value;
        cout << "Enter element: ";
        cin >> value;
        push(value);
    }

    void pop() override{
        if (isEmpty()){
            cout << "Stack is Empty!" << endl;
        }else{
            cout << "Popped Element: " << arr[topIndex] << endl;
            topIndex--;
        }
    }

    T top(){
        return arr[topIndex];
    }

    void displayTop() override{
        if (isEmpty()){
            cout << "Stack is Empty!" << endl;
        }else{
            cout << "Top Element: " << top() << endl;
        }
    }

    bool isEmpty() override{
        return topIndex == -1;
    }

    bool isFull() override{
        return topIndex == SIZE - 1;
    }

    void display(){
        if (isEmpty()){
            cout << "Stack is Empty!" << endl;
        }else{
            cout << "Stack Elements: ";
            for (int i = topIndex; i >= 0; i--){
                cout << arr[i] << " ";
            }
            cout << endl;
        }
    }
};

int main(){
    Stack<int, 5> s;
    StackBase* ptr = &s;
    int choice;
    do{
        cout << "\n===== ESCALATOR - STACK OPERATIONS =====" << endl;
        cout << "1. Push Element" << endl;
        cout << "2. Pop Element" << endl;
        cout << "3. Display Top Element" << endl;
        cout << "4. Check Stack is Empty" << endl;
        cout << "5. Check Stack is Full" << endl;
        cout << "6. Display Stack" << endl;
        cout << "7. Test Different Data Types" << endl;
        cout << "8. Exit" << endl;
        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice){
            case 1:
                ptr->pushFromInput();
                break;

            case 2:
                ptr->pop();
                break;

            case 3:
                ptr->displayTop();
                break;

            case 4:
                if (ptr->isEmpty())
                    cout << "Stack is Empty!" << endl;
                else
                    cout << "Stack is Not Empty!" << endl;
                break;

            case 5:
                if (ptr->isFull())
                    cout << "Stack is Full!" << endl;
                else
                    cout << "Stack is Not Full!" << endl;
                break;

            case 6:
                s.display();
                break;

            case 7:{
                Stack<float, 5> floatStack;
                Stack<char, 5> charStack;

                cout << "\n--- Float Stack ---" << endl;
                floatStack.push(10.5);
                floatStack.push(20.5);
                floatStack.display();

                cout << "\n--- Character Stack ---" << endl;
                charStack.push('A');
                charStack.push('B');
                charStack.display();

                break;
            }

            case 8:
                cout << "Thank you for using Stack!" << endl;
                break;

            default:
                cout << "Invalid Choice!" << endl;
        }

    } while (choice != 8);

    return 0;
}
