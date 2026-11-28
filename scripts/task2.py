# 外层循环控制行数 (1到9)
for i in range(1, 10):
    # 内层循环控制列数 (1到i)
    for j in range(1, i + 1):
        # 输出格式：j * i = 结果，用制表符 \t 隔开，end="" 表示不换行
        print(f"{j}*{i}={j*i}", end="\t")
    # 每打印完一行，输出一个换行符
    print()