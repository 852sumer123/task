import cv2
import numpy as np

# 1. 读图并转灰度
img = cv2.imread("原图.jpg")
gray = cv2.cvtColor(img, cv2.COLOR_BGR2GRAY)

# 2. 二值化（把文字变白，背景变黑）
_, thresh = cv2.threshold(gray, 127, 255, cv2.THRESH_BINARY_INV)

# 3. 膨胀（把文字连成一个整体）
kernel = np.ones((15, 15), np.uint8) # 这个框越大，连得越宽
dilated = cv2.dilate(thresh, kernel, iterations=2)

# 4. 找轮廓并画红框
contours, _ = cv2.findContours(dilated, cv2.RETR_EXTERNAL, cv2.CHAIN_APPROX_SIMPLE)
cv2.drawContours(img, contours, -1, (0, 0, 255), 3) # (0,0,255)是红色，3是线宽

# 5. 保存和弹窗
cv2.imwrite("task5_contour.jpg", img)
cv2.imshow("Task5", img)
cv2.waitKey(0)