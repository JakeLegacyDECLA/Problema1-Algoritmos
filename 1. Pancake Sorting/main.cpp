#include <iostream>
#include <vector>
#include "sort.h"
#include "unit.h"

using namespace std;

// Para poder hacer cout << v donde v es un vector<T>
template <class T>
ostream& operator<<(ostream& os, const vector<T>& v) {
    os << "[";
    for (size_t i = 0; i < v.size(); i++) {
        os << v[i];
        if (i + 1 < v.size()) {
            os << ",";
        }
    }
    os << "]";
    return os;
}

/*NO OLVIDES QUE ES SORT DE MENOR A MAYOR*/
class SortsTest : public UnitTest {
public:
    void runTest() {
        int array[]  = {3, 2, 4, 1};
        int array2[] = {6, 5, 4, 3, 2, 1};
        int array3[] = {1, 5, 4, 3, 2, 8, 7, 6};

        vector<int> source(begin(array), end(array));
        vector<int> source2(begin(array2), end(array2));
        vector<int> source3(begin(array3), end(array3));

        vector<int> v, v2, v3;
        Sort<int> sort;

        /*TEST 1*/
        v = sort.pancakeSort(source);
        vector<int> ks = sort.pancakeKs(source);
        cout << "Test 1..." << endl;
        cout << "Arreglo inicial: [3,2,4,1]" << endl;
        cout << "Debe salir: [1,2,3,4]" << endl;
        cout << v << endl;
        cout << "K usados: [";
        for (size_t i = 0; i < ks.size(); i++) {
            cout << ks[i];
            if (i + 1 < ks.size()) cout << ",";
        }
        cout << "]" << endl;


        /*TEST 2*/
        v2 = sort.pancakeSort(source2);
        vector<int> ks2 = sort.pancakeKs(source2);
        cout << "Test 2..." << endl;
        cout << "Arreglo inicial: [6,5,4,3,2,1]" << endl;
        cout << "Debe salir: [1,2,3,4,5,6]" << endl;
        cout << v2 << endl;
        cout << "K usados: [";
        for (size_t i = 0; i < ks2.size(); i++) {
            cout << ks2[i];
            if (i + 1 < ks2.size()) cout << ",";
        }
        cout << "]" << endl;


        /*TEST 3*/
        v3 = sort.pancakeSort(source3);
        vector<int> ks3 = sort.pancakeKs(source3);
        cout << "Test 3..." << endl;
        cout << "Arreglo inicial: [1,5,4,3,2,8,7,6]" << endl;
        cout << "Debe salir: [1,2,3,4,5,6,7,8]" << endl;
        cout << v3 << endl;
        cout << "K usados: [";
        for (size_t i = 0; i < ks3.size(); i++) {
            cout << ks3[i];
            if (i + 1 < ks3.size()) cout << ",";
        }
        cout << "]" << endl;

    }
};

int main() {
    SortsTest test;
    test.runTest();
    return 0;
}
