import cv2

# 读图
img = cv2.imread("input/原图.jpg")

# 白色变黑
img[(img[:,:,0] > 200) & (img[:,:,1] > 200) & (img[:,:,2] > 200)] = [0, 0, 0]

# 保存到 input 文件夹里面
cv2.imwrite("input/task3_black_bg.jpg", img)

# 弹窗显示
cv2.imshow("Task3", img)
cv2.waitKey(0)
cv2.destroyAllWindows()