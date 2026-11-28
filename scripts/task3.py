def is_prime(n):
    # 小于等于 1 的数不是素数
    if n <= 1:
        return False
    
    # 从 2 遍历到 n-1，看能否被整除
    for i in range(2, n):
        if n % i == 0:
            return False
            
    return True

# 多次调用函数进行测试
print("测试数字 7:", "是素数" if is_prime(7) else "不是素数")
print("测试数字 10:", "是素数" if is_prime(10) else "不是素数")
print("测试数字 29:", "是素数" if is_prime(29) else "不是素数")
print("测试数字 1:", "是素数" if is_prime(1) else "不是素数")