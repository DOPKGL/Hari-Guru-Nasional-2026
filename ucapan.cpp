#include <iostream>
#include <string>
using namespace std;

int main() {
    string guru = "Ustadz GunGun";
    string kelas = "7A";

    cout << "=== HARI GURU NASIONAL ===" << endl;
    cout << "SMPIT Bina Insani TJQ" << endl << endl;
    for (int i = 1; i <= 3; i++)
        cout << i << ". Terima kasih, " << guru << "!" << endl;
    cout << endl << "Dari murid-murid kelas " << kelas << endl;
    cout << "Pembuat Website: Jibran F.A S.Kom" << endl;
    return 0;
}