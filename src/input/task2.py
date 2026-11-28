import cv2

# 读取灰度图
gray = cv2.imread("input/原图.jpg", 0)

# 保存
cv2.imwrite("input/task2_gray.jpg", gray)

# 显示
cv2.imshow("Gray", gray)
cv2.waitKey(0)