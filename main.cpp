#include <iostream>
#include <Windows.h>

// クラステンプレート
template <typename T1, typename T2>
class TemplateClass {
public:
    // コンストラクタ（引数number1とnumber2の値をメンバ変数に退避）
    TemplateClass(T1 number1, T2 number2) :
        Number1(number1), Number2(number2) {
    }

    // 小さい方の値を返すメンバ関数
    T1 Min() {
        if (Number1 < Number2)
            return static_cast<T1>(Number1);
        else
            return static_cast<T1>(Number2);
    }

private:
    T1 Number1; // number1の値を格納する変数1
    T2 Number2; // number2の値を格納する変数2
};

int main() {

    // テンプレートから6種類のクラスを定義
    TemplateClass<int, float> intFloatTemplate(100, 50.0f);         // ①
    TemplateClass<int, double> intDoubleTemplate(80, 20.0);         // ②
    TemplateClass<float, int> floatIntTemplate(2.0f, 18);           // ③
    TemplateClass<float, double> floatDoubleTemplate(11.0f, 3.5);   // ④
    TemplateClass<double, int> doubleIntTemplate(234.0, 123);       // ⑤
    TemplateClass<double, float> doubleFloatTemplate(400.1, 500.2f);// ⑥

    // Min関数を実行して結果を表示
    std::cout << "int(100)とfloat(50.0f)を比べて小さい数字を返す："
        << intFloatTemplate.Min() << std::endl;

    std::cout << "int(80)とdouble(20.0)を比べて小さい数字を返す："
        << intDoubleTemplate.Min() << std::endl;

    std::cout << "float(2.0f)とint(18)を比べて小さい数字を返す："
        << floatIntTemplate.Min() << std::endl;

    std::cout << "float(11.0f)とdouble(3.5)を比べて小さい数字を返す："
        << floatDoubleTemplate.Min() << std::endl;

    std::cout << "double(234.0)とint(123)を比べて小さい数字を返す："
        << doubleIntTemplate.Min() << std::endl;

    std::cout << "double(400.1)とfloat(500.2f)を比べて小さい数字を返す："
        << doubleFloatTemplate.Min() << std::endl;

    return 0;
}