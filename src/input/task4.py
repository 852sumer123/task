import cv2
import numpy as np

img = cv2.imread("原图.jpg")
b, g, r = cv2.split(img)
zeros = np.zeros_like(b)

# 单独保存三张图
img_r = cv2.merge([zeros, zeros, r])
img_g = cv2.merge([zeros, g, zeros])
img_b = cv2.merge([b, zeros, zeros])
cv2.imwrite("task4_R.jpg", img_r)
cv2.imwrite("task4_G.jpg", img_g)
cv2.imwrite("task4_B.jpg", img_b)

# 第一张：只显示红通道
cv2.imshow("1. Red", img_r)
cv2.waitKey(0)
cv2.destroyAllWindows()

# 第二张：只显示绿通道
cv2.imshow("2. Green", img_g)
cv2.waitKey(0)
cv2.destroyAllWindows()

# 第三张：只显示蓝通道
cv2.imshow("3. Blue", img_b)
cv2.waitKey(0)
cv2.destroyAllWindows()