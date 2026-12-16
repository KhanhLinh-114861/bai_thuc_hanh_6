#include <iostream>
#include <string>
#include <vector>
using namespace std;

// ===== Lop cha: Nhan vien =====
class NhanVien {
private:
    string maNV, hoTen;
    double heSoLuong = 0;
protected:
    static constexpr double LUONG_CO_SO = 5000000; 
public:
    virtual ~NhanVien() = default;

    virtual void nhap() {
        cout << "Ma nhan vien: "; getline(cin >> ws, maNV);
        cout << "Ho ten: "; getline(cin >> ws, hoTen);
        cout << "He so luong: "; cin >> heSoLuong;
    }

    virtual double tinhLuong() const { return heSoLuong * LUONG_CO_SO; }

    virtual void xuat() const {
        cout << "Ma: " << maNV << " | Ho ten: " << hoTen
             << " | He so: " << heSoLuong << " | Luong: " << (long long)tinhLuong() << '\n';
    }
};

// ===== Lop con: Can bo =====
class CanBo : public NhanVien {
private:
    string chucVu;
    double phuCap = 0;
public:
    void nhap() override {
        NhanVien::nhap();
        cout << "Chuc vu: "; getline(cin >> ws, chucVu);
        cout << "Phu cap chuc vu: "; cin >> phuCap;
    }

    double tinhLuong() const override { return NhanVien::tinhLuong() + phuCap; }

    void xuat() const override {
        NhanVien::xuat();
        cout << "    -> Chuc vu: " << chucVu << " | Phu cap: " << (long long)phuCap << '\n';
    }
};

int main() {
    vector<NhanVien*> ds;
    int n, loai;

    cout << "So luong: ";
    cin >> n;
    for (int i = 0; i < n; i++) {
        cout << "Loai (1: nhan vien, 2: can bo): ";
        cin >> loai;
        NhanVien* p;
        if (loai == 2) p = new CanBo();
        else p = new NhanVien();
        p->nhap();
        ds.push_back(p);
    }
    cout << "\n===== DANH SACH =====\n";
    for (NhanVien* p : ds) p->xuat();

    for (NhanVien* p : ds) delete p;
}

