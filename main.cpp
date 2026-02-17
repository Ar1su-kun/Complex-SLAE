#include<iostream>
#include<ostream>

class ComplexNum{
    public: 
    double a;
    double b;
    ComplexNum(){a = 0; b = 0;};
    ComplexNum(double x){a = x; b = 0;};
    ComplexNum(double x, double y){a = x; b = y;};
    friend const ComplexNum operator+(const ComplexNum& left, const ComplexNum& right);
    friend const ComplexNum operator-(const ComplexNum& left, const ComplexNum& right);
    friend const ComplexNum operator*(const ComplexNum& left, const ComplexNum& right);
    friend std::ostream& operator<<(std::ostream &os, const ComplexNum& z);
};

std::ostream& operator<<(std::ostream &os, const ComplexNum& z){
    if (z.a == 0 && z.b == 0){
        os<<"";
    }
    if (z.a == 0 && z.b != 0){
        os<<z.b<<"i";
    }
    else if(z.a != 0 && z.b == 0){
        os<<z.a;
    }
    else if(z.b < 0){
        os<<z.a<<" - "<<std::abs(z.b)<<"i";
    }
    else{
        os<<z.a<<" + "<<z.b<<"i";
    }
    return os;
}

const ComplexNum operator+(const ComplexNum& left, const ComplexNum& right){
    ComplexNum res;
    res.a = left.a + right.a;
    res.b = left.b + right.b;
    return res;
}

const ComplexNum operator-(const ComplexNum& left, const ComplexNum& right){
    ComplexNum res;
    res.a = left.a - right.a;
    res.b = left.b - right.b;
    return res;
}

const ComplexNum operator*(const ComplexNum& left, const ComplexNum& right){
    ComplexNum res;
    res.a = left.a * right.a - left.b * right.b;
    res.b = left.b * right.a + left.a * right.b;
    return res;
}
const ComplexNum operator/(const ComplexNum& left, const ComplexNum& right){
    ComplexNum res;
    res.a = (left.a * right.a + left.b * right.b)/(right.a * right.a + right.b * right.b);
    res.b = (left.b * right.a - left.a * right.b)/(right.a * right.a + right.b * right.b);
    return res;
}

int main(){
    ComplexNum z1(4, 1);
    ComplexNum z2(2, 3);
    // std::cout << z1 << "\n";
    // std::cout << z2 << "\n";
    // std::cout << z1 + z2 << "\n";
    // std::cout << z1 - z2 << "\n";
    // std::cout << z1 * z2 << "\n";
    // std::cout << z1 / z2 << "\n";

    ComplexNum arr[4];
    arr[0] = z1;
    arr[1] = z2;
    arr[2] = ComplexNum(3, 7);
    arr[3] = ComplexNum(-1, 1);
    ComplexNum res = z1;
    for(int i = 0; i < 4; i++){
        res = res * arr[i];
        std::cout<<arr[i]<<"\n";
    }
    std::cout << "\n" << res << "\n";

    return 0;
}