## 提示用户输入三门成绩，并转换为浮点数
score1 = float(input("请输入第一门成绩: "))
score2 = float(input("请输入第二门成绩: "))
score3 = float(input("请输入第三门成绩: "))

# 计算平均分
average = (score1 + score2 + score3) / 3

# 输出结果，使用 .2f 保留两位小数
print(f"该学生的平均分为: {average:.2f}")