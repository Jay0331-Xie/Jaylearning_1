import math

class Shape:
    """图形基类 - 体现封装：将属性和方法包装在一起"""
    def __init__(self, name, color):
        # 封装属性：图形名称和颜色
        self.name = name    # 体现封装：数据属性
        self.color = color  # 体现封装：数据属性
    
    def area(self):
        """计算面积 - 体现多态：意在被子类重写"""
        raise NotImplementedError("子类必须实现area方法")
    
    def perimeter(self):
        """计算周长 - 体现多态：意在被子类重写"""
        raise NotImplementedError("子类必须实现perimeter方法")
    
    def display_info(self):
        """显示信息 - 体现封装：所有图形共享的行为"""
        print(f"图形: {self.name}, 颜色: {self.color}")


class Circle(Shape):
    """圆形类 - 体现继承：继承自Shape基类"""
    def __init__(self, color, radius):
        # 调用父类构造函数 - 体现继承：复用父类初始化逻辑
        super().__init__("圆形", color)
        # 子类特有属性 - 体现继承的扩展性
        self.radius = radius
    
    def area(self):
        """重写面积计算 - 体现多态：圆形特有的计算方式"""
        return math.pi * self.radius ** 2
    
    def perimeter(self):
        """重写周长计算 - 体现多态：圆形特有的计算方式"""
        return 2 * math.pi * self.radius
    
    def display_info(self):
        """重写信息显示 - 体现多态：显示圆形特有信息"""
        super().display_info()  # 调用父类方法 - 体现继承
        print(f"半径: {self.radius}, 面积: {self.area():.2f}, 周长: {self.perimeter():.2f}")


class Rectangle(Shape):
    """矩形类 - 体现继承：继承自Shape基类"""
    def __init__(self, color, width, height):
        # 调用父类构造函数 - 体现继承：复用父类初始化逻辑
        super().__init__("矩形", color)
        # 子类特有属性 - 体现继承的扩展性
        self.width = width
        self.height = height
    
    def area(self):
        """重写面积计算 - 体现多态：矩形特有的计算方式"""
        return self.width * self.height
    
    def perimeter(self):
        """重写周长计算 - 体现多态：矩形特有的计算方式"""
        return 2 * (self.width + self.height)
    
    def display_info(self):
        """重写信息显示 - 体现多态：显示矩形特有信息"""
        super().display_info()  # 调用父类方法 - 体现继承
        print(f"宽度: {self.width}, 高度: {self.height}, 面积: {self.area()}, 周长: {self.perimeter()}")


def main():
    """主函数 - 演示类与对象的使用"""
    print("=== Python 图形形状类与对象演示 ===")
    
    # 创建对象 - 体现对象是类的实例
    circle = Circle("红色", 5)          # 创建圆形对象
    rectangle = Rectangle("蓝色", 4, 6)  # 创建矩形对象
    
    print("\n--- 单独对象演示 ---")
    circle.display_info()     # 调用圆形对象的方法
    print("---")
    rectangle.display_info()  # 调用矩形对象的方法
    
    print("\n--- 多态演示：同一接口，不同行为 ---")
    # 将不同对象放在同一列表中 - 体现多态
    shapes = [circle, rectangle]
    
    # 遍历显示 - 体现多态：同一接口产生不同行为
    for shape in shapes:
        shape.display_info()  # 根据实际对象类型调用不同方法
        print("--------")


if __name__ == "__main__":
    main()