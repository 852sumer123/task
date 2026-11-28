#include <opencv2/opencv.hpp>
#include <iostream>

using namespace cv;
using namespace std;

int main() {
    // 读取原图
    Mat img = imread("input/原图.jpg");
    if (img.empty()) return -1;

    // 白色变黑
    Mat mask;
    inRange(img, Scalar(200, 200, 200), Scalar(255, 255, 255), mask);
    img.setTo(Scalar(0, 0, 0), mask);

    // 保存到 input 文件夹里面
    imwrite("input/task3_black_bg_cpp.jpg", img);

    cout << "C++ TASK3 完成！" << endl;
    return 0;
}