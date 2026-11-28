def swap_value(a, b):
    print("函数内部交换前: a =", a, ", b =", b)
    # Python 特有的极简交换语法，不需要第三方变量
    a, b = b, a
    print("函数内部交换后: a =", a, ", b =", b)
    return a, b

x = int(input("请输入第一个整数 x: "))
y = int(input("请输入第二个整数 y: "))

print(f"调用函数前: x = {x}, y = {y}")

# 接收函数返回的交换结果
x, y = swap_value(x, y)

print(f"调用函数后: x = {x}, y = {y}")