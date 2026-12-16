#include<iostream>
#include<string>
#include<vector>
using namespace std;
class TS{
	private:
		string hoTen;
		string sbd;
		float toan,ly,hoa;
	public:
		TS() {
        hoTen = "";
        sbd = "";
        toan = ly = hoa = 0;
    }
    virtual ~TS() = default;

    virtual void nhap() {
        cout << "So bao danh: "; getline(cin >> ws, sbd);
        cout << "Ho ten: "; getline(cin >> ws, hoTen);
        cout << "Diem Toan: "; cin >> toan;
        cout << "Diem Ly: "; cin >> ly;
        cout << "Diem Hoa: "; cin >> hoa;
        }
        
    virtual double tongDiem() const { return toan + ly + hoa; }

    virtual void xuat() const {
        cout << "SBD: " << sbd << " | Ho ten: " << hoTen
             << " | Toan: " << toan << " | Ly: " << ly << " | Hoa: " << hoa
             << " | Tong: " << tongDiem() << '\n';
     }
};
class TS_UuTien : public TS {
private:
    string dienUuTien;
    double diemUuTien = 0;
public:
    void nhap() override {
        TS::nhap();
        cout << "Dien uu tien: "; getline(cin >> ws, dienUuTien);
        cout << "Diem uu tien: "; cin >> diemUuTien;
    }

    double tongDiem() const override { return TS::tongDiem() + diemUuTien; }

    void xuat() const override {
        TS::xuat();
        cout << "    -> Uu tien: " << dienUuTien << " (+" << diemUuTien << ")\n";
    }
    
};

int main() {
    vector<TS*> ds;
    int n, loai;

    cout << "So luong: ";
    cin >> n;
    for (int i = 0; i < n; i++) {
        cout << "Loai (1: thuong, 2: uu tien): ";
        cin >> loai;
        TS* p;
        if (loai == 2) p = new TS_UuTien();
        else p = new TS();
        p->nhap();
        ds.push_back(p);
    }

    cout << "\n===== DANH SACH =====\n";
    for (TS* p : ds) p->xuat();

    for (TS* p : ds) delete p;
}
