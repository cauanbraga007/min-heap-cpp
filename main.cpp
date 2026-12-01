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

public:
    bool vazia() {
        return heap.empty();
    }
};

int main() {
    MinHeap mh;
    return 0;
}

