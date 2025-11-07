#include <iostream>
#include <string.h>
using namespace std;


void garis(){
  string garis = "====================";
  cout << garis << endl;
}


struct Kampus{
  string nama_kampus, nama_universitas;
  string Kampus[3] = {"UNPAM PUSAT", "UNPAM WITANAHARJA","UNPAM VIKTOR"};
  int tahun_berdiri;
};

struct Mahasiswa{
  string nama,nim,jurusan;
  int nilai;
  Kampus kps;
  struct Alamat_Mhs{
      string jalan;
  }alamt;
};


void cetak_mahasiswa(Mahasiswa data){
    cout << "Nama Mahasiswa : "<< data.nama << endl;
    cout << "NIM Mahasiswa : " << data.nim << endl;
    cout << "Jurusan Mahasiswa : " << data.jurusan << endl;
    cout << "Nilai Mahasiswa  : " << data.nilai << endl;
    cout << "Mahasiswa Univestias : " << data.kps.nama_universitas << endl;
    cout << "Nama Kampus : " << data.kps.nama_kampus << endl;
    cout << "Alamat Mahasiswa : " << data.alamt.jalan << endl;
}
int main() {
    Mahasiswa mhs[2];

    mhs[0].nama = "Palaguna";
    mhs[0].nim = "241011400443";
    mhs[0].jurusan = "Teknik Informatika";
    mhs[0].nilai = 88;
    mhs[0].kps.nama_universitas = "Univesrsitas Pamulang";
    mhs[0].kps.nama_kampus = mhs[0].kps.Kampus[2];
    mhs[0].alamt.jalan  = "Villa Bintaro Indah";
    system("cls");
    garis();    
    cetak_mahasiswa(mhs[0]);
    garis();    

    mhs[1].nama = "Agun";
    mhs[1].nim = "241011400444";
    mhs[1].jurusan = "Sistem Informasi";
    mhs[1].nilai = 98;
    mhs[1].kps.nama_universitas = "Univesrsitas Pamulang";
    mhs[1].kps.nama_kampus = mhs[0].kps.Kampus[0];
    mhs[1].alamt.jalan  = "SEKTOR 9";
    garis();    
    cetak_mahasiswa(mhs[1]);
    garis();    

    

    return 0;


}
