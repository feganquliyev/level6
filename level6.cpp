#include <iostream>
using namespace std;

int main() {
    int hasil = 1;
    int cem = 0;
    int arr[3][3] = {
        {2, 3, 4},
        {12, 100, 72},
        {34, 56, 128}
    };

    int rows = sizeof(arr) / sizeof(arr[0]);
    int columns = sizeof(arr[0]) / sizeof(arr[0][0]);

    int min = arr[0][0];
    int max = arr[0][0];

    for(int i = 0; i < rows; i++){
        for(int j = 0; j < columns; j++){
            hasil = hasil * arr[i][j];
            cem = cem + arr[i][j];

            if(arr[i][j] > max){
                max = arr[i][j];
            }
            if(arr[i][j] < min){
                min = arr[i][j];
            }
        }
    }

    cout << "Max: " << max << endl;
    cout << "Min: " << min << endl;
    cout << "Cem: " << cem << endl;
    cout << "Hasil: " << hasil << endl;

    return 0;
}
