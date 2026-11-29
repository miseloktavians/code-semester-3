#include <iostream>
using namespace std;
int main() {
    int N, M;
    cout << "Ukuran N x M: "; cin >> N >> M;
    int A[N][M], B[N][M], C[N][M];

    cout << "Input Matriks A:\n";
    for(int i=0;i<N;i++) for(int j=0;j<M;j++) cin >> A[i][j];
    cout << "Input Matriks B:\n";
    for(int i=0;i<N;i++) for(int j=0;j<M;j++) cin >> B[i][j];

    // 1. Jumlahkan
    for(int i=0;i<N;i++) for(int j=0;j<M;j++) C[i][j] = A[i][j] + B[i][j];

    cout << "\nMatriks C (A+B):\n";
    for(int i=0;i<N;i++) { for(int j=0;j<M;j++) cout << C[i][j] << " "; cout << endl; }

    cout << "\nTranspose C:\n";
    for(int j=0;j<M;j++) { for(int i=0;i<N;i++) cout << C[i][j] << " "; cout << endl; }
    return 0;
}