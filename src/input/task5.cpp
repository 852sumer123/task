#include <opencv2/opencv.hpp>
#include <iostream>
#include <vector>

using namespace cv;
using namespace std;

int main() {
    // 1. 读图并转灰度
    Mat img = imread("原图.jpg");
    Mat gray;
    cvtColor(img, gray, COLOR_BGR2GRAY);

    // 2. 二值化
    Mat thresh;
    threshold(gray, thresh, 127, 255, THRESH_BINARY_INV);

    // 3. 膨胀
    Mat kernel = getStructuringElement(MORPH_RECT, Size(15, 15));
    Mat dilated;
    dilate(thresh, dilated, kernel, Point(-1, -1), 2);

    // 4. 找轮廓并画红框
    vector<vector<Point>> contours;
    findContours(dilated, contours, RETR_EXTERNAL, CHAIN_APPROX_SIMPLE);
    drawContours(img, contours, -1, Scalar(0, 0, 255), 3);

    // 5. 保存
    imwrite("task5_contour_cpp.jpg", img);
    cout << "C++ TASK5 完成！" << endl;
    return 0;
}