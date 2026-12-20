#pragma once
#include <iostream>
template <typename T>
struct Node {
    T val;
    Node<T>* pNext = nullptr;
};
template <typename T>
class LStack {
    Node<T>* pFirst;

public:
    LStack() : pFirst(nullptr) {}
    LStack(int) : pFirst(nullptr) {}
    ~LStack() {
        this->clear();
    }

    LStack(const LStack<T>& a) {
        if (a.pFirst == nullptr) {
            pFirst = nullptr;
        }
        else {
            pFirst = new Node<T>;
            pFirst->val = a.pFirst->val;
            pFirst->pNext = nullptr;
            Node<T>* prev = pFirst;
            Node<T>* pcur = a.pFirst->pNext;
            Node<T>* pNew;
            while (pcur != nullptr) {
                pNew = new Node<T>;
                pNew->val = pcur->val;
                pNew->pNext = nullptr;
                prev->pNext = pNew;
                pcur = pcur->pNext;
                prev = prev->pNext;
            }
        }
    }

    LStack& operator=(const LStack<T>& a) {
        if (this == &a) {
            return *this;
        }
        this->clear();
        if (a.pFirst == nullptr) {
            this->pFirst = nullptr;
            return *this;
        }
        LStack<T> a_res;
        a_res.pFirst = new Node<T>;
        a_res.pFirst->val = a.pFirst->val;
        a_res.pFirst->pNext = nullptr;
        Node<T>* prev = a_res.pFirst;
        Node<T>* pcur = a.pFirst->pNext;
        Node<T>* pNew;
        while (pcur != nullptr) {
            pNew = new Node<T>;
            pNew->val = pcur->val;
            pNew->pNext = nullptr;
            prev->pNext = pNew;
            pcur = pcur->pNext;
            prev = prev->pNext;
        }

        pFirst = a_res.pFirst;
        a_res.pFirst = nullptr;
        return *this;
    }


    void clear()  {
        Node<T>* tmp = pFirst;
        Node<T>* del = nullptr;
        while (tmp != nullptr) {
            del = tmp;
            tmp = tmp->pNext;
            delete del;
        }
        pFirst = nullptr;
    }

    bool IsEmpty() const noexcept {
        return !(bool)pFirst;
    }

    bool IsFull()  {
        Node<T>* p = new Node<T>;
        if (p != nullptr) {
            delete p;
            return false;
        }
        else { return true; }
    }

    void push(const T& elem) {
        Node<T>* pNew = new Node<T>;
        pNew->val = elem;
        pNew->pNext = pFirst;
        pFirst = pNew;
    }

    T top() const {
        if (pFirst == nullptr) throw "error";
        return pFirst->val;
    }

    T pop() {
        if (pFirst == nullptr) throw "error";
        Node<T>* tmp = pFirst;
        T res = pFirst->val;
        pFirst = pFirst->pNext;
        delete tmp;
        return res;
    }
};
