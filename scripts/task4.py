scores = list(map(int, input("请输入10个学生的成绩(用空格隔开): ").split()))

print(f"最高分: {max(scores)}")
print(f"平均分: {sum(scores) / len(scores)}")
print("从低到高排序:", sorted(scores))
print("从高到低排序:", sorted(scores, reverse=True))