#include <iostream>
using namespace std;

const double PI = 3.14159265358979323846;

double circleLenght(double r){
    return 2*PI*r;
}

double circleArea(double r){
    return PI*r*r;
}

double sectorArea(double r, double angle){
    return (PI*r*r*angle)/360;
}
int main(){
    double r, angle;

    cout<< "Вычисление параметров окружности"<<endl;
    cout<<"Введите радиус окружности: ";
    cin>>r;
    if (r<=0){
        cout <<"Радиус должен быть положительным и не равным нулю!"<<endl;
        return 1;
    }

    cout <<"Введите угол сектора в градусах: "<<endl;
    cin>>angle;

    cout<<"Результат: "<< endl;
    cout<< "Длина окружности: "<< circleLenght(r)<<endl;
    cout<< "Площадь круга: "<< circleArea(r)<<endl;
    cout<< "Площадь сектора: "<< sectorArea(r, angle)<<endl;

    return 0;
}