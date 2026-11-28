#include <opencv2/opencv.hpp>
#include <iostream>
#include <vector>

using namespace cv;
using namespace std;

int main() {
    // 读图
    Mat img = imread("input/原图.jpg");
    if (img.empty()) return -1;

    // 分离通道
    vector<Mat> channels;
    split(img, channels);
    Mat zeros = Mat::zeros(img.size(), CV_8UC1);

    // 只保留 R (红色)
    vector<Mat> r_ch = {zeros, zeros, channels[2]};
    Mat img_r; merge(r_ch, img_r);
    imwrite("input/task4_R_cpp.jpg", img_r);

    // 只保留 G (绿色)
    vector<Mat> g_ch = {zeros, channels[1], zeros};
    Mat img_g; merge(g_ch, img_g);
    imwrite("input/task4_G_cpp.jpg", img_g);

    // 只保留 B (蓝色)
    vector<Mat> b_ch = {channels[0], zeros, zeros};
    Mat img_b; merge(b_ch, img_b);
    imwrite("input/task4_B_cpp.jpg", img_b);

    cout << "C++ TASK4 完成！" << endl;
    return 0;
}