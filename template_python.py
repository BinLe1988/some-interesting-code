# 创意模版：装饰器链式调用
def chain(func):
    def wrapper(*args):
        return f"[{func(*args)}]"
    return wrapper

@chain
@chain
def process(x):
    return f"data:{x}"

print(process("hello"))  # [[data:hello]]
