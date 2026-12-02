/*
 * @author: YuZhangWang
 * @date: 2022-06-18 12:11:00
 * @link: https://yuzhang.wang/
 */

#include <iostream>

using namespace std;

class Array  // 声明类
{
private:
    int Array[10] = {0};

public:
    void Setvalue();   // 对数组元素设置值
    void ShowValue();  // 输出数组元素的值到屏幕
    int GetMax();      // 找出数组中的最大元素
};

void Array::Setvalue()
{
    cout << "请输入10个整数:" << endl;
    for (int I = 0; I < 10; I++)
    {
        cin >> Array[I];
    }
}

void Array::ShowValue()
{
    cout << "数组元素为:" << endl;
    for (int I = 0; I < 10; I++)
    {
        cout << Array[I] << " ";
    }
    cout << endl;
}

int Array::GetMax()
{
    int ResourceMaximum = Array[0];

    for (int I = 0; I < 10; I++)
    {
        if (Array[I] > ResourceMaximum)
        {
            ResourceMaximum = Array[I];
        }
    }
    return ResourceMaximum;
}

int main()
{
    cout << "HelloWorld" << endl;

    return 0;
}