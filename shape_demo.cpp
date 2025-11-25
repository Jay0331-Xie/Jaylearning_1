#include <iostream>
#include <vector>
#include <memory>
#include <cmath>

using namespace std;

// 图形基类 - 体现封装：将属性和方法包装在一起
class Shape {
protected:
    string name;    // 封装属性：图形名称
    string color;   // 封装属性：图形颜色
public:
    // 构造函数 - 体现封装：初始化对象属性
    Shape(const string& shapeName, const string& shapeColor) 
        : name(shapeName), color(shapeColor) {}
    
    virtual ~Shape() = default;  // 虚析构函数，为多态做准备

    // 纯虚函数 - 体现多态：接口由子类实现
    virtual double area() const = 0;        // 计算面积
    virtual double perimeter() const = 0;   // 计算周长
    
    // 虚函数 - 体现封装：所有图形共享的行为
    virtual void displayInfo() const {
        cout << "图形: " << name << ", 颜色: " << color << endl;
    }
};

// 圆形类 - 体现继承：继承自Shape基类
class Circle : public Shape {
private:
    double radius;  // 子类特有属性：半径
public:
    // 构造函数 - 体现继承：调用父类构造函数
    Circle(const string& circleColor, double circleRadius)
        : Shape("圆形", circleColor), radius(circleRadius) {}
    
    // 重写面积计算方法 - 体现多态：圆形特有的计算方式
    double area() const override {
        return M_PI * radius * radius;
    }
    
    // 重写周长计算方法 - 体现多态：圆形特有的计算方式
    double perimeter() const override {
        return 2 * M_PI * radius;
    }
    
    // 重写信息显示方法 - 体现多态：显示圆形特有信息
    void displayInfo() const override {
        Shape::displayInfo();  // 调用父类方法
        cout << "半径: " << radius << ", 面积: " << area() << ", 周长: " << perimeter() << endl;
    }
};

// 矩形类 - 体现继承：继承自Shape基类
class Rectangle : public Shape {
private:
    double width;   // 子类特有属性：宽度
    double height;  // 子类特有属性：高度
public:
    // 构造函数 - 体现继承：调用父类构造函数
    Rectangle(const string& rectColor, double rectWidth, double rectHeight)
        : Shape("矩形", rectColor), width(rectWidth), height(rectHeight) {}
    
    // 重写面积计算方法 - 体现多态：矩形特有的计算方式
    double area() const override {
        return width * height;
    }
    
    // 重写周长计算方法 - 体现多态：矩形特有的计算方式
    double perimeter() const override {
        return 2 * (width + height);
    }
    
    // 重写信息显示方法 - 体现多态：显示矩形特有信息
    void displayInfo() const override {
        Shape::displayInfo();  // 调用父类方法
        cout << "宽度: " << width << ", 高度: " << height << ", 面积: " << area() << ", 周长: " << perimeter() << endl;
    }
};

int main() {
    cout << "=== C++ 图形形状类与对象演示 ===" << endl;
    
    // 创建对象 - 体现对象是类的实例
    Circle circle("红色", 5.0);
    Rectangle rectangle("蓝色", 4.0, 6.0);
    
    cout << "\n--- 单独对象演示 ---" << endl;
    circle.displayInfo();    // 调用圆形对象的方法
    cout << "---" << endl;
    rectangle.displayInfo(); // 调用矩形对象的方法
    
    cout << "\n--- 多态演示：同一接口，不同行为 ---" << endl;
    // 使用基类指针容器 - 体现多态
    vector<unique_ptr<Shape>> shapes;
    shapes.push_back(make_unique<Circle>("绿色", 3.0));
    shapes.push_back(make_unique<Rectangle>("黄色", 5.0, 2.0));
    
    // 遍历显示 - 体现多态：同一接口产生不同行为
    for (const auto& shape : shapes) {
        shape->displayInfo();  // 根据实际对象类型调用不同方法
        cout << "--------" << endl;
    }
    
    return 0;
}