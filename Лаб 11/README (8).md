# Языки программирования
## Лабораторная работа 12

**Первые шесть заданий требуется выполнить на языке С++.**
### Задание 1 **(2)**

*Запишите класс* **box** *с тремя скрытыми полями типа с плавающей
точкой:* **length**, **widht**, **height**. *Добавьте в класс инициализирующий
конструктор. Найдите размер одного объекта этого класса с
использованием* **sizeof**.

**Ответ:**

```
class Box {
    private:
        double length;
        double width;
        double height;
    public:
        Box(double l, double w, double h):
            length(l), width(w), height(h) {

            }
}
```

```
#include <iostream>
#include "class Box.cpp"

int main() {
    Box a(10, 8, 5);
    std::cout << sizeof(a) << std::endl;
}
```

sizeof выводит 24, потому что в классе три переменных типа double, каждая из которых весит 8 байт, итого 8 * 3 = 24.

### Задание 2 **(2)**

*Добавьте в класс методы для вычисления объема коробки и
площади поверхности всех граней. Напишите программу, тестирующую
работу методов. Проверьте, изменился ли размер одного объекта этого
класса. Объясните результат*

```
class Box {
    private:
        double length;
        double width;
        double height;
    public:
        Box(double l, double w, double h):
            length(l), width(w), height(h) {
            }


        double volume();
        double surface();
};
double Box::volume() {
    return width*height*length;
}
double Box::surface() {
    return 2 * (length * width + width * height + length * height);
}

```

```
#include <iostream>
#include "class Box.cpp"

int main() {
    Box a(10, 8, 5);
    std::cout << sizeof(a) << std::endl;
    std::cout << a.volume() << std::endl;
    std::cout << a.surface() << std::endl;
    return 0;
}

```

размер одного объекта класса не изменился, потому что методы класса хранятся в отдельной ячейке памяти, предназначенной для машинного кода

### Задание 3 **(2)**

*Создайте два объекта* **x** *и* **y** *класса* **box** *в куче. Напишите
программу, для проверки работы методов, которая будет использовать
оба объекта. Не забывайте, что объекты созданные в куче следует
освобождать.*

```
#include <iostream>
#include "class Box.cpp"

int main() {
    Box *a = new Box(10, 8, 5);
    Box *b = new Box(5, 7, 12);
    if (a -> volume() > b -> volume()) {
        std::cout << "box A greater than box B" << std::endl;
    }
    else {
        std::cout << "box B greater than box A" << std::endl;
    }
    std::cout << "summary surface = " << a -> surface + b -> surface << std::endl;
    delete a;
    delete b;
    return 0;

}
```


### Задание 4 **(2)**

*Добавьте в класс одно статическое поле и метод для вывода
адресов всех четырех полей. Создайте три объекта этого класса в
куче, в статической памяти и на стеке. Выведите адреса полей.
Объясните результат.*

```
class Box {
    private:
        double length;
        double width;
        double height;
    public:
        Box(double l, double w, double h):
            length(l), width(w), height(h) {
            }


        double volume();
        double surface();
        void address();
};
double Box::volume() {
    return width*height*length;
}
double Box::surface() {
    return 2 * (length * width + width * height + length * height);
}
void Box::address() {
    std::cout << "length: " << &length << std::endl;
    std::cout << "width: " << &width << std::endl;
    std::cout << "height: " << &height << std::endl;

}

```

```

```

### Задание 5 **(2)**

*Напишите программу, которая продемонстрирует разницу между
присваиванием* ```x=y``` *и* ```*x=*y```.


### Задание 6 **(3)**

*Запишите класс* **rational** *(рациональное число, представленное в
виде дроби).*
```
class rational {
private :
    long long nom;
    unsigned long long denom;
};
```
*Добавьте в класс конструкторы так, чтобы:*

* *по умолчанию дробь инициализировалась как* ```0/1```;
* *работала инициализация* ```rational r = 3;```
* *работала инициализация* ```rational r(-2, 3);```
* *работала инициализация* ```rational t = r;```

### Задание 7 **(2)**

*Напишите программу на Python в которой будет определяться
класс* **Point** *с двумя полями* **x** *и* **y**. *Класс должен содержать
конструктор и метод* **__str__** *для создания текстового представления
точки.*

*Напишите программу для проверки работы методов.*

```
class Point:
    def _unit_(self,x,y):
        self.x = x
        self.y = y
    def _str_(self):
        return '(' + str(self.x) + '; ' + str(self.y) + ')'
```

```
a = Point(10, 5)
b = Point(-2, 3)


print(a.__dict__)
print(b.__dict__)
print(a.__class__)
print(b__class__)
print('A = ', a)
print('B = ', b)
```
### Задание 8 **(2)**

*Напишите программу на Python в которой будет определяться класс*
**Rectangle** *с двумя полями типа* **Point**. *Точки задают левый верхний
и правый нижний угол прямоугольника. Класс должен содержать
конструктор и метод* **__str__** *для создания текстового представления
прямоугольника.* 

*Напишите программу для проверки работы методов.*

```
class Rectangle:
    def __unit__(self,tl,rd):
        self.topleft = tl
        self.rightdown = rd
    def __str__(self):
        return "|" + str(self.topleft) + "-" + str(self.rightdown) + "|"
```

```
x = Rectangle(Point(10, 0), Point(0, 8))
print(x)
```

### Задание 9 **(2)**

*Добавьте в класс функцию для вычисления площади
прямоугольника. Функцию следует добавить не в момент
определения класса, а в процессе работы программы.*

*Проверьте работоспособность функции.*

### Задание 10 **(2)**

*Добавьте в программу класс* **Segment** *с двумя полями типа*
**Point**. *Точки задают концы отрезка. Класс должен содержать
конструктор, метод* **__str__** *для создания текстового представления
отрезка и метод* **length** *для нахождения длины отрезка.*

*Напишите программу для проверки работы методов.*

*Измените тип ранее созданного объекта класса* **Rectangle** *на* **Segment**.
*Объект должен создаваться с типом* **Rectangle**, *а после изменить тип
на* **Segment**.

*Проверьте работу методов до и после изменения типа.*


## Дополнительные задания

### Задание 1 **(20)**

*Напишите на языке С++ класс* **matrix** для работы с матрицами квадратного вида. Напишите методы для нахождения 
определителя матрицы, для сложения и умножения матриц, для умножения матрицы на число.

