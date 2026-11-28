#include <opencv2/opencv.hpp>
#include <iostream>

using namespace cv;
using namespace std;

int main() {
    // 读取灰度图
    Mat gray = imread("原图.jpg", 0);

    // 保存到 input 文件夹
    imwrite("task2_gray_cpp.jpg", gray);

    cout << "C++ 灰度图处理完成！" << endl;
    return 0;
}