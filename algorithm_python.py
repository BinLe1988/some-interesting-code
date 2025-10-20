# 有趣算法：汉诺塔的生成器创意解法 + ASCII可视化
def hanoi_generator(n, src='A', dst='C', aux='B'):
    if n == 1:
        yield f"{src} -> {dst}"
    else:
        yield from hanoi_generator(n-1, src, aux, dst)
        yield f"{src} -> {dst}"
        yield from hanoi_generator(n-1, aux, dst, src)

# 创意：状态可视化
def hanoi_visual(n):
    towers = {'A': list(range(n, 0, -1)), 'B': [], 'C': []}
    
    def show():
        for i in range(n, 0, -1):
            line = ""
            for tower in ['A', 'B', 'C']:
                disk = towers[tower][i-1] if len(towers[tower]) >= i else 0
                line += f"{'*' * disk:^{n}} "
            print(line)
        print("A" + " " * (n-1) + "B" + " " * (n-1) + "C\n")
    
    show()
    for move in hanoi_generator(n):
        src, dst = move.split(' -> ')
        disk = towers[src].pop()
        towers[dst].append(disk)
        print(f"移动: {move}")
        show()

# 运行3层汉诺塔
hanoi_visual(3)
