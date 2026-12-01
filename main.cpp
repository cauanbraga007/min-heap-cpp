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

    void descer(int i) {
        int menor = i;
        int esq = filhoEsquerda(i);
        int dir = filhoDireita(i);

        if (esq < heap.size() && heap[esq] < heap[menor]) {
            menor = esq;
        }
        if (dir < heap.size() && heap[dir] < heap[menor]) {
            menor = dir;
        }

        if (menor != i) {
            swap(heap[i], heap[menor]);
            descer(menor);
        }
    }

public:
    void inserir(int valor) {
        heap.push_back(valor);
        subir(heap.size() - 1);
    }

    int removerMin() {
        if (heap.empty()) {
            throw out_of_range("A heap esta vazia!");
        }

        int raiz = heap[0];
        heap[0] = heap.back();
        heap.pop_back();

        if (!heap.empty()) {
            descer(0);
        }

        return raiz;
    }

    int obterMin() {
        if (heap.empty()) {
            throw out_of_range("A heap esta vazia!");
        }
        return heap[0];
    }

    void imprimir() {
        for (size_t i = 0; i < heap.size(); i++) {
            cout << heap[i] << " ";
        }
        cout << endl;
    }

    bool vazia() {
        return heap.empty();
    }
};

int main() {
    MinHeap mh;

    cout << "Inserindo valores: 15, 10, 20, 8, 25, 5" << endl;
    mh.inserir(15);
    mh.inserir(10);
    mh.inserir(20);
    mh.inserir(8);
    mh.inserir(25);
    mh.inserir(5);

    cout << "Estado atual da Min Heap (array): ";
    mh.imprimir();

    cout << "Menor elemento (topo): " << mh.obterMin() << endl;

    cout << "\nRemovendo elementos em ordem crescente:" << endl;
    while (!mh.vazia()) {
        cout << mh.removerMin() << " ";
    }
    cout << endl;

    return 0;
}


