#include <iostream>

using namespace std;

void insertionSort(int arr[], int n) {
    for (int i = 1; i < n; i++) {
        int clave = arr[i];
        int j = i - 1;

        // Mover los elementos mayores hacia la derecha
        while (j >= 0 && arr[j] > clave) {
            arr[j + 1] = arr[j];
            j--;
        }

        arr[j + 1] = clave;  // Insertar clave en su posición correcta
    }
}

void bubbleSort(int arr[], int n) {
    for (int i = 1; i < n - 1; i++) {
        for (int j = 0; j < n-i-1; j++) {
             if (arr[j] > arr[j + 1]) {
                 int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
}

void selectionSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int mindex = i; // Suponemos que el menor está en i

        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[mindex]) {
                mindex = j; // Actualizamos si encontramos uno más pequeño
            }
        }

        // Intercambiamos el menor encontrado con el primer no ordenado
        if (mindex != i) {
            int temp = arr[i];
            arr[i] = arr[mindex];
            arr[mindex] = temp;
        }
    }
}

int main() {
    int arr[] = {5, 2, 4, 6, 1, 3};
    int n = sizeof(arr) / sizeof(arr[0]);
    //bubbleSort(arr, n);
    //insertionSort(arr, n);
    selectionSort(arr, n);
    cout << "Arreglo ordenado: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    return 0;
}
