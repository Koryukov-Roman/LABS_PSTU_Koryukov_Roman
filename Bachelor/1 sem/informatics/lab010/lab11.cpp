#include <iostream>
#include <cstdlib>
#include <ctime>
#include <clocale>

using namespace std;

//todo 1. Однонаправленный список
struct SNode {
    int key;
    SNode* next;
};

//todo Создание списка из n случайных элементов
SNode* createSList(int n) {
    SNode* head = nullptr;
    SNode* tail = nullptr;
    for (int i = 0; i < n; i++) {
        SNode* p = new SNode;
        p->key = rand() % 50 + 1;
        p->next = nullptr;
        if (head == nullptr) {
            head = tail = p;
        } else {
            tail->next = p;
            tail = p;
        }
    }
    return head;
}

//todo Печать однонаправленного списка
void printSList(SNode* head) {
    if (head == nullptr) {
        cout << "Список пустой." << endl;
        return;
    }
    SNode* p = head;
    while (p != nullptr) {
        cout << p->key << " -> ";
        p = p->next;
    }
    cout << "NULL" << endl;
}

//todo Добавление в начало
void pushFrontS(SNode*& head, int val) {
    SNode* p = new SNode{val, head};
    head = p;
}

//todo Добавление в конец
void pushBackS(SNode*& head, int val) {
    SNode* p = new SNode{val, nullptr};
    if (head == nullptr) {
        head = p;
        return;
    }
    SNode* cur = head;
    while (cur->next != nullptr) cur = cur->next;
    cur->next = p;
}

//todo Добавление по заданному индексу
void insertAtS(SNode*& head, int index, int val) {
    if (index <= 0 || head == nullptr) {
        pushFrontS(head, val);
        return;
    }
    SNode* cur = head;
    for (int i = 0; i < index - 1 && cur->next != nullptr; i++) {
        cur = cur->next;
    }
    SNode* p = new SNode{val, cur->next};
    cur->next = p;
}

//todo Добавление после заданного по значению элемента
void insertAfterValS(SNode* head, int target, int val) {
    SNode* cur = head;
    while (cur != nullptr && cur->key != target) cur = cur->next;
    if (cur != nullptr) {
        SNode* p = new SNode{val, cur->next};
        cur->next = p;
    } else {
        cout << "Элемент " << target << " не найден." << endl;
    }
}

//todo Добавление перед заданным по значению элемента
void insertBeforeValS(SNode*& head, int target, int val) {
    if (head == nullptr) return;
    if (head->key == target) {
        pushFrontS(head, val);
        return;
    }
    SNode* cur = head;
    while (cur->next != nullptr && cur->next->key != target) cur = cur->next;
    if (cur->next != nullptr) {
        SNode* p = new SNode{val, cur->next};
        cur->next = p;
    } else {
        cout << "Элемент " << target << " не найден." << endl;
    }
}

//todo Удаление k элементов, начиная с индекса
void removeKS(SNode*& head, int index, int k) {
    if (head == nullptr || k <= 0 || index < 0) return;
    if (index == 0) {
        for (int i = 0; i < k && head != nullptr; i++) {
            SNode* temp = head;
            head = head->next;
            delete temp;
        }
        return;
    }
    SNode* prev = head;
    for (int i = 0; i < index - 1 && prev != nullptr; i++) prev = prev->next;
    if (prev == nullptr) return;

    for (int i = 0; i < k && prev->next != nullptr; i++) {
        SNode* temp = prev->next;
        prev->next = temp->next;
        delete temp;
    }
}

//todo Добавление k случайных элементов, начиная с индекса index
void insertKS(SNode*& head, int index, int k) {
    for (int i = 0; i < k; i++) {
        insertAtS(head, index + i, rand() % 50 + 1);
    }
}

//todo Сортировка вставками
void insertionSortS(SNode*& head) {
    SNode* sorted = nullptr;
    SNode* cur = head;
    while (cur != nullptr) {
        SNode* next = cur->next;
        if (sorted == nullptr || sorted->key >= cur->key) {
            cur->next = sorted;
            sorted = cur;
        } else {
            SNode* s = sorted;
            while (s->next != nullptr && s->next->key < cur->key) s = s->next;
            cur->next = s->next;
            s->next = cur;
        }
        cur = next;
    }
    head = sorted;
}

//todo Удвоение списка
void doubleSList(SNode*& head) {
    if (head == nullptr) return;
    SNode* cur = head;
    SNode* tail = head;
    int count = 1;
    while (tail->next != nullptr) {
        tail = tail->next;
        count++;
    }
    for (int i = 0; i < count; i++) {
        SNode* p = new SNode{cur->key, nullptr};
        tail->next = p;
        tail = p;
        cur = cur->next;
    }
}

//todo Уничтожение однонаправленного списка
void deleteSList(SNode*& head) {
    while (head != nullptr) {
        SNode* temp = head;
        head = head->next;
        delete temp;
    }
}

//todo 2. Двунаправленный список
struct DNode {
    int key;
    DNode* next;
    DNode* prev;
};

//todo Создание двунаправленного списка
DNode* createDList(int n) {
    DNode* head = nullptr;
    DNode* tail = nullptr;
    for (int i = 0; i < n; i++) {
        DNode* p = new DNode{rand() % 50 + 1, nullptr, tail};
        if (head == nullptr) {
            head = tail = p;
        } else {
            tail->next = p;
            tail = p;
        }
    }
    return head;
}

//todo Печать двунаправленного списка
void printDList(DNode* head) {
    if (head == nullptr) {
        cout << "Список пустой." << endl;
        return;
    }
    DNode* p = head;
    cout << "NULL <-> ";
    while (p != nullptr) {
        cout << p->key << " <-> ";
        p = p->next;
    }
    cout << "NULL" << endl;
}

//todo Добавление в начало
void pushFrontD(DNode*& head, int val) {
    DNode* p = new DNode{val, head, nullptr};
    if (head != nullptr) head->prev = p;
    head = p;
}

//todo Добавление в конец
void pushBackD(DNode*& head, int val) {
    if (head == nullptr) {
        pushFrontD(head, val);
        return;
    }
    DNode* cur = head;
    while (cur->next != nullptr) cur = cur->next;
    DNode* p = new DNode{val, nullptr, cur};
    cur->next = p;
}

//todo Добавление по индексу
void insertAtD(DNode*& head, int index, int val) {
    if (index <= 0 || head == nullptr) {
        pushFrontD(head, val);
        return;
    }
    DNode* cur = head;
    for (int i = 0; i < index - 1 && cur->next != nullptr; i++) cur = cur->next;
    DNode* p = new DNode{val, cur->next, cur};
    if (cur->next != nullptr) cur->next->prev = p;
    cur->next = p;
}

//todo Добавление после заданного элемента
void insertAfterValD(DNode* head, int target, int val) {
    DNode* cur = head;
    while (cur != nullptr && cur->key != target) cur = cur->next;
    if (cur != nullptr) {
        DNode* p = new DNode{val, cur->next, cur};
        if (cur->next != nullptr) cur->next->prev = p;
        cur->next = p;
    } else {
        cout << "Элемент " << target << " не найден." << endl;
    }
}

//todo Добавление перед заданным элемента
void insertBeforeValD(DNode*& head, int target, int val) {
    DNode* cur = head;
    while (cur != nullptr && cur->key != target) cur = cur->next;
    if (cur != nullptr) {
        if (cur == head) {
            pushFrontD(head, val);
            return;
        }
        DNode* p = new DNode{val, cur, cur->prev};
        cur->prev->next = p;
        cur->prev = p;
    } else {
        cout << "Элемент " << target << " не найден." << endl;
    }
}

//todo Удаление k элементов с индекса
void removeKD(DNode*& head, int index, int k) {
    if (head == nullptr || k <= 0 || index < 0) return;
    DNode* cur = head;
    for (int i = 0; i < index && cur != nullptr; i++) cur = cur->next;
    
    for (int i = 0; i < k && cur != nullptr; i++) {
        DNode* nextNode = cur->next;
        if (cur->prev != nullptr) cur->prev->next = cur->next;
        else head = cur->next;
        if (cur->next != nullptr) cur->next->prev = cur->prev;
        delete cur;
        cur = nextNode;
    }
}

//todo Добавление k элементов с индекса
void insertKD(DNode*& head, int index, int k) {
    for (int i = 0; i < k; i++) {
        insertAtD(head, index + i, rand() % 50 + 1);
    }
}

//todo Сортировка вставками
void insertionSortD(DNode*& head) {
    if (head == nullptr || head->next == nullptr) return;
    DNode* cur = head->next;
    while (cur != nullptr) {
        DNode* next = cur->next;
        int key = cur->key;
        DNode* scan = cur->prev;
        while (scan != nullptr && scan->key > key) {
            scan->next->key = scan->key;
            scan = scan->prev;
        }
        if (scan == nullptr) head->key = key;
        else scan->next->key = key;
        cur = next;
    }
}

//todo Удвоение двунаправленного списка
void doubleDList(DNode*& head) {
    if (head == nullptr) return;
    DNode* cur = head;
    DNode* tail = head;
    int count = 1;
    while (tail->next != nullptr) {
        tail = tail->next;
        count++;
    }
    for (int i = 0; i < count; i++) {
        DNode* p = new DNode{cur->key, nullptr, tail};
        tail->next = p;
        tail = p;
        cur = cur->next;
    }
}

//todo Уничтожение двунаправленного списка
void deleteDList(DNode*& head) {
    while (head != nullptr) {
        DNode* temp = head;
        head = head->next;
        delete temp;
    }
}

int main() {
    setlocale(LC_ALL, "Russian.UTF8");
    srand(time(NULL));

    int n = 5;
    cout << "=== 1. ОДНОНАПРАВЛЕННЫЙ СПИСОК ===\n";
    SNode* sList = createSList(n);
    cout << "Исходный список: "; printSList(sList);

    pushFrontS(sList, 100);
    cout << "После добавления 100 в начало: "; printSList(sList);

    pushBackS(sList, 200);
    cout << "После добавления 200 в конец: "; printSList(sList);

    insertAtS(sList, 2, 300);
    cout << "После добавления 300 по индексу 2: "; printSList(sList);

    insertBeforeValS(sList, 300, 111);
    cout << "После вставки 111 ПЕРЕД 300: "; printSList(sList);

    return 0;
}