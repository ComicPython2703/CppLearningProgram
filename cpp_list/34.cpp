#include <iostream>
#include <vector>
using namespace std;

// 最小堆核心操作：上浮（插入时用）、下沉（删除堆顶时用）
class MinHeap {
private:
    vector<int> heap; // 用数组存储堆元素

    // 核心1：上浮（新插入的元素，向上调整到正确位置）
    void siftUp(int idx) {
        // 不是根节点，且当前节点 < 父节点 → 交换
        while (idx > 0) {
            int parent = (idx - 1) / 2; // 父节点下标
            if (heap[idx] < heap[parent]) {
                swap(heap[idx], heap[parent]);
                idx = parent; // 继续往上检查
            }
            else {
                break; // 满足堆性质，停止
            }
        }
    }

    // 核心2：下沉（堆顶被替换后，向下调整到正确位置）
    void siftDown(int idx) {
        int n = heap.size();
        while (true) {
            int min_idx = idx; // 假设当前节点是最小的
            int left = 2 * idx + 1;  // 左孩子
            int right = 2 * idx + 2; // 右孩子

            // 找左右孩子中更小的那个
            if (left < n && heap[left] < heap[min_idx]) {
                min_idx = left;
            }
            if (right < n && heap[right] < heap[min_idx]) {
                min_idx = right;
            }

            if (min_idx != idx) { // 最小的不是当前节点 → 交换
                swap(heap[idx], heap[min_idx]);
                idx = min_idx; // 继续往下检查
            }
            else {
                break; // 满足堆性质，停止
            }
        }
    }

public:
    // 1. 插入元素
    void insert(int val) {
        heap.push_back(val);       // 先加到数组末尾
        siftUp(heap.size() - 1);   // 上浮调整
    }

    // 2. 删除堆顶（最小值）
    void removeTop() {
        if (heap.empty()) {
            cout << "堆为空！" << endl;
            return;
        }
        heap[0] = heap.back(); // 用最后一个元素替换堆顶
        heap.pop_back();       // 删除最后一个元素
        siftDown(0);           // 堆顶下沉调整
    }

    // 3. 获取堆顶（最小值）
    int getTop() {
        if (heap.empty()) {
            cout << "堆为空！" << endl;
            return -1; // 简单处理，实际可抛异常
        }
        return heap[0];
    }

    // 4. 打印堆（看数组形式，验证结构）
    void printHeap() {
        cout << "堆（数组）：";
        for (int num : heap) {
            cout << num << " ";
        }
        cout << endl;
    }
};

// 教学演示主函数
int main() {
    MinHeap heap;

    // 1. 插入元素
    heap.insert(5);
    heap.insert(3);
    heap.insert(8);
    heap.insert(1);
    heap.insert(2);
    cout << "插入后：";
    heap.printHeap(); // 堆顶是1，满足最小堆

    // 2. 获取堆顶
    cout << "堆顶最小值：" << heap.getTop() << endl; // 输出1

    // 3. 删除堆顶
    heap.removeTop();
    cout << "删除堆顶后：";
    heap.printHeap(); // 新堆顶是2

    // 4. 再次获取堆顶
    cout << "新堆顶最小值：" << heap.getTop() << endl; // 输出2

    


    return 0;
}