import cv2

# 读图
img = cv2.imread("原图.jpg")

# 获取图像的高和宽
h, w = img.shape[:2]

# 计算旋转矩阵（中心点，逆时针45度，缩放比例1.0）
M = cv2.getRotationMatrix2D((w/2, h/2), 45, 1.0)

# 执行旋转
rotated = cv2.warpAffine(img, M, (w, h))

# 保存和弹窗
cv2.imwrite("task6_rotated.jpg", rotated)
cv2.imshow("Task6", rotated)
cv2.waitKey(0)