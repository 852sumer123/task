#include <opencv2/opencv.hpp>
#include <iostream>

using namespace cv;
using namespace std;

int main() {
    // 读图
    Mat img = imread("原图.jpg");
    if (img.empty()) return -1;

    // 获取中心点
    Point2f center(img.cols / 2.0, img.rows / 2.0);

    // 计算旋转矩阵（逆时针45度）
    Mat M = getRotationMatrix2D(center, 45, 1.0);

    // 执行旋转
    Mat rotated;
    warpAffine(img, rotated, M, img.size());

    // 保存
    imwrite("task6_rotated_cpp.jpg", rotated);
    cout << "C++ TASK6 完成！" << endl;
    return 0;
}