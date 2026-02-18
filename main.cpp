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
        os<<"0";
        return os;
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

    int N;
    std::cout << "Input N: ";
    std::cin >> N;
    double a, b;
    ComplexNum matrix[N][N];
    std::cout << "Input matrix\n";
    for(int i = 0; i < N; i++){
        for(int j = 0; j < N; j++){
            std::cout << "Input a[" << i <<"][" << j << "]: ";
            std::cin >> a >> b;
            matrix[i][j] = ComplexNum(a, b);
        }
    }

    ComplexNum f[N];
    std::cout << "Input f vector: ";
    for(int i = 0; i < N; i++){
        std::cout << "Input f[" << i <<"]: ";
        std::cin >> a >> b;
        f[i] = ComplexNum(a, b);
    }

    for(int i = 0; i < N; i++){
        for(int j = 0; j < N; j++){
            if(j == N - 1){
                std::cout << "("<< matrix[i][j] << ")*x" << j+1 << " = " << f[i] << "\n";
            }
            else{
                std::cout << "(" << matrix[i][j] << ")*x" << j+1 << " + ";
            }
        }
    }

    return 0;
}