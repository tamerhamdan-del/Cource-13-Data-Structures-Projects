#pragma once
template  <class T>
class clsDblLinkedList
{

protected:

    int _Size = 0; // I will do _Size++ After Any Inserting Operation And _Size-- After Any Deletion Operation ==> To Reduce Time Complexity :-)

public:

    static class Node {
    public:
        T value;
        Node* next;
        Node* prev;
    };

    Node* head = NULL;
    void InsertAtBeginning(T value) {

        Node* new_node = new Node();
        new_node->value = value;
        new_node->next = head;
        new_node->prev = NULL;

        if (head != NULL) {
            head->prev = new_node;
        }

        head = new_node;
        _Size++;
    }

    Node* Find(T value) {
        Node* Currunt = head;
        while (Currunt != NULL) {
            if (Currunt->value == value) {
                return Currunt;
            }
            Currunt = Currunt->next;
        }
        return NULL;
    }

    void InsertAfter(Node* Currunt, T value) {
        Node* new_node = new Node();
        new_node->value = value;
        new_node->next = Currunt->next;
        new_node->prev = Currunt;

        if (Currunt->next != NULL) {
            Currunt->next->prev = new_node;
        }
        Currunt->next = new_node;
        _Size++;
    }

    bool InsertAfter(int index, T Value) {
        Node* ItemNode = GetNode(index);
        if (ItemNode != NULL) {
            InsertAfter(ItemNode, Value);
            return true;
        }
        return false;
    }

    void InsertAtEnd(T value) {
        Node* new_node = new Node();
        new_node->value = value;
        new_node->next = NULL;

        if (head == NULL) {
            new_node->prev = NULL;
            head = new_node;
            _Size++;
        }

        else {
            Node* LastNode = head;
            while (LastNode->next != NULL) {
                LastNode = LastNode->next;

            }
            LastNode->next = new_node;
            new_node->prev = LastNode;
            _Size++;
        }
    }

    void DeleteNode(Node*& NodeToDelete) {

        if (head == NULL || NodeToDelete == NULL) {
            return;
        }

        if (head == NodeToDelete) {
            head = NodeToDelete->next;
        }

        if (NodeToDelete->next != NULL) {
            NodeToDelete->next->prev = NodeToDelete->prev;
        }

        if (NodeToDelete->prev != NULL) {
            NodeToDelete->prev->next = NodeToDelete->next;
        }

        delete NodeToDelete;
        _Size--;

    }


    void DeleteFirstNode() {
        if (head == NULL) {
            return;
        }

        Node* tmp = head;

        head = head->next;
        if (head != NULL)
            head->prev = NULL;

        delete tmp;
        _Size--;
    }


    void DeleteLastNode() {

        if (head == NULL) {
            return;
        }

        if (head->next == NULL) {
            delete head;
            head = NULL;
            _Size--;
            return;
        }

        Node* Currunt = head;
        while (Currunt->next->next != NULL) {
            Currunt = Currunt->next;
        }

        Node* tmp = Currunt->next;
        Currunt->next = NULL;
        delete tmp;
        _Size--;
    }



    int Size() {

        return _Size;
    }

    bool IsEmpty() {
        return _Size == 0;
    }

    void Clear() {
        while (_Size > 0) {
            DeleteFirstNode();
        }
    }

    void Reverse() {
        Node* Current = head;
        Node* tmp = NULL;
        while (Current != NULL) {
            tmp = Current->prev;
            Current->prev = Current->next;
            Current->next = tmp;
            Current = Current->prev;
        }

        if (tmp != NULL) {
            head = tmp->prev;
        }


    }

    Node* GetNode(int index) {
        /* if (head == NULL) {
             return NULL;
         }
         if (index<0 || index>_Size-1) {
             return NULL;
         }

         Node* Current = head;
         for (int i = 0;i < index;i++) {
             Current = Current->next;
         }
         return Current;*/

        int Counter = 0;

        if (index < 0 || index >= _Size) {
            return NULL;
        }
        Node* Current = head;
        while (Current != NULL && Current->next != NULL) {
            if (Counter == index) {
                break;
            }
            Current = Current->next;
            Counter++;
        }
        return Current;

    }

    T GetItem(int Index) {
        Node* Item = GetNode(Index);
        if (Item == NULL) {
            return NULL;
        }

        else
            return Item->value;

    }

    bool UpdateItem(int index, T Value) {
        Node* N = GetNode(index);
        if (N != NULL) {
            N->value = Value;
            return true;
        }

        return false;
    }

    void PrintList() {
        Node* Currunt = head;
        while (Currunt != NULL) {
            cout << Currunt->value << " ";
            Currunt = Currunt->next;
        }
        cout << "\n";

    }



};

