# 有趣案例：曼德布洛特集合ASCII可视化
def mandelbrot(c, max_iter=20):
    z = 0
    for n in range(max_iter):
        if abs(z) > 2: return n
        z = z*z + c
    return max_iter

# 生成ASCII艺术
for y in range(-10, 11):
    for x in range(-20, 21):
        c = complex(x/20, y/10)
        m = mandelbrot(c)
        print(' .*#'[min(m//5, 3)], end='')
    print()
