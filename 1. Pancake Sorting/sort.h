// sort.h
#ifndef SORT_H
#define SORT_H

#include <iostream>
#include <vector>
#include <list>

/*NO OLVIDES QUE ES SORT DE MENOR A MAYOR*/

using namespace std;

template <class T>
class Sort {
private:
    //Helper, voltea el prefijo del vector
    void flip(vector<T>& v, int k);

public:
    //recibe el vector de entrada y regresa el vector ordenado
    vector<T> pancakeSort(const vector<T>& source); //se parece a Bubble Sort pero es diferente porque el mayor pasa a la cola en 1 o 2 flips

    //manda los Ks que se usaron
    vector<int> pancakeKs(const vector<T>& source);
};

template <class T>
void Sort<T>::flip(vector<T>& v, int k) {
    /*NO OLVIDES QUE ES SORT DE MENOR A MAYOR*/
    int i = 0;
    int j = k;

    while (i < j) {
        T aux = v[i];
        v[i] = v[j];
        v[j] = aux;

        i++;
        j--;
    }
}

template <class T>
vector<T> Sort<T>::pancakeSort(const vector<T>& source) {
    /*NO OLVIDES QUE ES SORT DE MENOR A MAYOR*/
    vector<T> v = source;
    int n = v.size();

    for (int currentSize = n; currentSize > 1; currentSize--) {
        int maxIndex = 0;

        for (int i = 1; i < currentSize; i++) {
            if (v[i] > v[maxIndex]) {
                maxIndex = i;
            }
        }

        if (maxIndex == currentSize - 1) {
            continue;
        }

        if (maxIndex != 0) {
            flip(v, maxIndex);
        }

        flip(v, currentSize - 1);
    }

    return v;
}

template <class T>
vector<int> Sort<T>::pancakeKs(const vector<T>& source) {
    vector<T> v = source;
    vector<int> ks;
    int n = v.size();

    for (int currentSize = n; currentSize > 1; currentSize--) {
        int maxIndex = 0;

        for (int i = 1; i < currentSize; i++) {
            if (v[i] > v[maxIndex]) {
                maxIndex = i;
            }
        }

        if (maxIndex == currentSize - 1) {
            continue;
        }

        if (maxIndex != 0) {
            flip(v, maxIndex);
            ks.push_back(maxIndex + 1);   // k = índice + 1
        }

        flip(v, currentSize - 1);
        ks.push_back(currentSize);        // k = tamaño del prefijo
    }

    return ks;
}


#endif
