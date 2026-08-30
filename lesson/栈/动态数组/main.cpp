//------------------------------------------------
//  2026年8月30日 11:37
//  Copyright (c) 2010-2025 ComicPython6045. All Rights Reserved
//  FINAL LESSON
//------------------------------------------------
#include <iostream>
#include <vector>
using namespace std;

class simpleStack
{
private:             // 内部访问
    vector<int> arr; // 静态数组,容量 5
    int topIdx;      // 栈顶索引: -1: 空, 0~4: 位置

public:                     // 公有
    simpleStack(/* args */) // 初始化空栈
    {
        topIdx = -1; // 空
    }
    // 所有操作只能对栈顶生效

    // 入栈: 从栈顶加入元素
    void push(int value)
    {
        if (topIdx == 4)
        {
            cerr << "栈满! 操作失败!" << endl;
            return;
        }
        topIdx++; // 栈顶索引向上移
        arr.push_back(value);
        // arr[topIdx] = value; // 元素放入栈顶
        cout << "入栈成功! 栈: " << arr[topIdx] << endl;
    }

    // 出栈
    void pop()
    {
        if (topIdx == -1)
        {
            cerr << "空栈! 无法出栈!" << endl;
            return;
        }
        cout << "出栈: " << arr[topIdx] << endl;
        topIdx--; // 栈顶索引向下移
        arr.pop_back();
    }

    // 查看栈顶元素
    void peek()
    {
        if (topIdx == -1)
        {
            cerr << "空栈! 无法查看!" << endl;
            return;
        }
        cout << "栈顶元素: " << arr[topIdx] << endl;
    }
};

int main()
{
    cout << "Copyright (c) 2010-2026 ComicPython6045. All Rights Reserved" << endl;
    cout << "--------------------------------" << endl
         << endl;

    simpleStack stack; // 构造

    /* for 循环方案 */
    for (int i = 1; i <= 5; i++)
    {
        stack.push(i);
    }
    stack.peek();
    for (int i = 0; i < 6; i++)
    {
        stack.pop();
    }
}