#ifndef F0_H  // #ifndef的意义：防止头文件被重复包含和编译  相当于if判断 检测该宏是否定义
#define F0_H  // #define 开始宏定义
// 代码内容

#include <iostream>
using namespace std;

// 类声明
class MyClass1 {
//类的权限默认是私有的
//private: 类权限设置为 内部访问
public: // 类权限设置为 公有
    void fun1();
};

// 函数声明
void fun2();

#endif // 结束条件编译