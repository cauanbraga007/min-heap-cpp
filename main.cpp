#include <iostream>
#include <vector>
#include <stdexcept>

using namespace std;

class MinHeap {
private:
    vector<int> heap;

    int pai(int i) { return (i - 1) / 2; }
    int filhoEsquerda(int i) { return (2 * i) + 1; }
    int filhoDireita(int i) { return (2 * i) + 2; }

    void subir(int i) {
        while (i != 0 && heap[pai(i)] > heap[i]) {
            swap(heap[i], heap[pai(i)]);
            i = pai(i);
        }
    }

public:
    void inserir(int valor) {
        heap.push_back(valor);
        subir(heap.size() - 1);
    }

    bool vazia() {
        return heap.empty();
    }
};

int main() {
    MinHeap mh;
    mh.inserir(15);
    mh.inserir(10);
    return 0;
}

