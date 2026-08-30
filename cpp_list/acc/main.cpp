#include "f0.h"

int main() {

    // 调用其他文件中的功能
    MyClass1 obj;
    obj.fun1();
    
    fun2();
    std::cout << "main 结束" << std::endl;
    return 0;
}


/*

原理实践 分步编译：

-E  仅进行预处理；不进行编译、汇编或链接。
-S  仅进行编译；不进行汇编或链接。
-c  进行编译和汇编，但不进行链接。
-o <文件名>  将输出内容存入 <文件名> 中。

1、预处理
C++ 中预处理指令以 # 开头。
在预处理阶段，会对 #define 进行宏展开，处理 #if，#else 等条件编译指令，递归处理 #include。
这一步需要我们添加所有头文件的引用路径。

g++ -E main.cpp -o main.i
g++ -E f1.cpp -o f1.i
g++ -E f2.cpp -o f2.i

2、编译汇编
检查代码的规范性和语法错误等，检查完毕后把代码翻译成汇编语言文件。
g++ -S main.i -o main.s
g++ -S f1.i -o f1.s
g++ -S f2.i -o f2.s

3、二进制
基于汇编语言文件生成二进制格式的目标文件。
g++ -c main.s -o main.o
g++ -c f1.s -o f1.o
g++ -c f2.s -o f2.o

4、链接
将目标代码与所依赖的库文件进行关联或者组装，合成一个可执行文件
g++ main.o f1.o f2.o -o main


一步到位
g++ main.cpp f1.cpp f2.cpp -o main
*/