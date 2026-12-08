# Языки программирования
## Лабораторная работа 12

**Первые шесть заданий требуется выполнить на языке С++.**
### Задание 1 **(2)**

*Запишите класс* **box** *с тремя скрытыми полями типа с плавающей
точкой:* **length**, **widht**, **height**. *Добавьте в класс инициализирующий
конструктор. Найдите размер одного объекта этого класса с
использованием* **sizeof**.

```cpp
class box{
private:
	double length;
	double width;
	double height;
public:
	box(double l, double w, double h):
		length(l), width(w), height(h) {
	}
};
```

```cpp
#include <iostream>
#include "box.hpp"

int main(){
   box a(10, 8, 5);
   std::cout << sizeof(a) << std::endl;
   return 0; 
}
```

![alt text](01/image.png)

3 поля данных lenght, width, height по 8 байт

### Задание 2 **(2)**

*Добавьте в класс методы для вычисления объема коробки и
площади поверхности всех граней. Напишите программу, тестирующую
работу методов. Проверьте, изменился ли размер одного объекта этого
класса. Объясните результат*

```cpp
class box{
private:
	double length;
	double width;
	double height;
public:
	box(double l, double w, double h):
		length(l), width(w), height(h) {
	}
	double volume() const {
        	return length * width * height;
    	}

        double area() const {
       		return 2 * (length * width + width * height + length * height);
    	}
};
```

```cpp
#include <iostream>
#include "box.hpp"

int main(){
   box a(10, 8, 5);
   std::cout << "V: " << a.volume() << std::endl;
   std::cout << "S: " << a.area() << std::endl;
   return 0; 
}
```

![alt text](02/image.png)

Методы класса не находятся внутри каждого объекта

### Задание 3 **(2)**

*Создайте два объекта* **x** *и* **y** *класса* **box** *в куче. Напишите
программу, для проверки работы методов, которая будет использовать
оба объекта. Не забывайте, что объекты созданные в куче следует
освобождать.*

```cpp
class box{
private:
	double length;
	double width;
	double height;
public:
	box(double l, double w, double h):
		length(l), width(w), height(h) {
	}
	double volume() const {
        	return length * width * height;
    	}

        double area() const {
       		return 2 * (length * width + width * height + length * height);
    	}
};
```

```cpp
#include <iostream>
#include "box.hpp"

int main() {
    box* x = new box(10, 8, 5);
    box* y = new box(4, 3, 2);

    if(x->volume() > y->volume()){
	std::cout << "box X greater that box Y" << std::endl;
    } else {
      std::cout << "box Y greater than box X" << std::endl;
    }

    std::cout << "summary surface = " << x->area() + y->area() << std::endl;

    delete x;
    delete y;
    return 0;
}
```

![alt text](03/image.png)

*В отсчёт запишите отличия программы на с++ от аналогичной на java*
1) В java не надо удалять объекты там всё автоматически
2) вместо "->" в java "."
3) В java нет указателей в таком формате "box* x"
   
### Задание 4 **(2)**

*Добавьте в класс одно статическое поле и метод для вывода
адресов всех четырех полей. Создайте три объекта этого класса в
куче, в статической памяти и на стеке. Выведите адреса полей.
Объясните результат.*

```cpp
#pragma once

#include <iostream>

class box {
private:
    double length;
    double width;
    double height;
    static int shared;

public:
    box(double l, double w, double h)
        : length(l), width(w), height(h) {
    }

    double volume() const {
        return length * width * height;
    }

    double area() const {
        return 2 * (length * width + width * height + length * height);
    }

    void print_addresses() const {
        std::cout << "  length: " << &length << '\n'
                  << "  width:  " << &width << '\n'
                  << "  height: " << &height << '\n'
                  << "  shared: " << &shared << '\n';
    }
};
```

```cpp
#include <iostream>
#include "box.hpp"

int box::shared = 0;

int main() {
    box* heap_box = new box(10, 8, 5);
    static box static_box(4, 3, 2);
    box stack_box(6, 5, 1);

    std::cout << "Heap:\n";
    heap_box->print_addresses();

    std::cout << "Static storage:\n";
    static_box.print_addresses();

    std::cout << "Stack:\n";
    stack_box.print_addresses();

    delete heap_box;
    return 0;
}
```

![Вывод программы](04/image.png)

Поля length, width и height хранятся внутри каждого объекта, поэтому их адреса у трёх объектов различаются. В этом запуске соседние поля одного объекта расположены с шагом в 8 байт. Поле shared хранится отдельно и существует в одном экземпляре на весь класс. Поэтому все три вызова печатают один и тот же адрес shared.

### Задание 5 **(2)**

*Напишите программу, которая продемонстрирует разницу между
присваиванием* ```x=y``` *и* ```*x=*y```.

```cpp
#include <iostream>

int main() {
    int a = 10;
    int b = 20;
    int* x = &a;
    int* y = &b;

    std::cout << std::boolalpha;
    std::cout << "Before: a = " << a << ", b = " << b
              << ", x == y: " << (x == y) << '\n';

    x = y;
    std::cout << "x = y:  a = " << a << ", b = " << b
              << ", x == y: " << (x == y) << '\n';

    x = &a;
    *x = *y;
    std::cout << "*x = *y: a = " << a << ", b = " << b
              << ", x == y: " << (x == y) << '\n';

    return 0;
}
```

![Вывод программы](05/image.png)

При x = y копируется адрес. Оба указателя указывают на b, а значения a и b сохраняются. Перед вторым опытом x снова указывает на a. При \*x = \*y значение b записывается в a, и указатели по-прежнему указывают на разные переменные.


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

```cpp
#pragma once

#include <iostream>
#include <stdexcept>

class rational {
private:
    long long nom;
    unsigned long long denom;

public:
    rational() : rational(0, 1) {
    }

    rational(long long n) : rational(n, 1) {
    }

    rational(long long n, unsigned long long d) : nom(n), denom(d) {
        if (d == 0) {
            throw std::invalid_argument("Denominator must be nonzero");
        }
    }

    rational(const rational&) = default;

    void print() const {
        std::cout << nom << '/' << denom << '\n';
    }
};
```

```cpp
#include <iostream>
#include "rational.hpp"

int main() {
    rational zero;
    rational whole = 3;
    rational r(-2, 3);
    rational t = r;

    std::cout << "rational zero: ";
    zero.print();
    std::cout << "rational whole = 3: ";
    whole.print();
    std::cout << "rational r(-2, 3): ";
    r.print();
    std::cout << "rational t = r: ";
    t.print();

    return 0;
}
```

![Вывод программы](06/image.png)

Конструктор по умолчанию задаёт 0/1. Конструктор с одним аргументом позволяет записать rational whole = 3; и получить 3/1. Конструктор с двумя аргументами задаёт числитель и знаменатель, а конструктор копирования переносит оба поля из r в t.

### Задание 7 **(2)**

*Напишите программу на Python в которой будет определяться
класс* **Point** *с двумя полями* **x** *и* **y**. *Класс должен содержать
конструктор и метод* **__str__** *для создания текстового представления
точки.*

*Напишите программу для проверки работы методов.*

```py
class Point:
    def __init__(self, x, y):
        self.x = x
        self.y = y

    def __str__(self):
        return '(' + str(self.x) + ';' + str(self.y) + ')'


a = Point(10, -3)
b = Point(5, 6)
print('A =', a)
print('B =', b)
```

![alt text](07/image.png)

![alt text](07/1.png)

1) Все методы имеют параментр self в котором хранятся все поля и ссылка на класс
2) Сам объект полностью создаётся в конструкторе, объект является словарём из полей
3) Методы с двойным подчеркиванием
4) Нету delete в отличии от с++, как в java
5) нет оператора new

### Задание 8 **(2)**

*Напишите программу на Python в которой будет определяться класс*
**Rectangle** *с двумя полями типа* **Point**. *Точки задают левый верхний
и правый нижний угол прямоугольника. Класс должен содержать
конструктор и метод* **__str__** *для создания текстового представления
прямоугольника.* 

*Напишите программу для проверки работы методов.*

```py
class Point:
    def __init__(self, x, y):
        self.x = x
        self.y = y

    def __str__(self):
        return '(' + str(self.x) + ';' + str(self.y) + ')'


class Rectangle:
    def __init__(self, tl, rd):
        self.topleft = tl
        self.rightdown = rd

    def __str__(self):
        return '|' + str(self.topleft) + '-' + str(self.rightdown) + '|'


a = Point(10, -3)
b = Point(5, 6)
print(a.__dict__)
print(b.__dict__)
print(a.__class__)
print(b.__class__)
print('A =', a)
print('B =', b)
x = Rectangle(Point(10, 0), Point(0, 8))
print(x)

```

![alt text](08/image.png)

### Задание 9 **(2)**

*Добавьте в класс функцию для вычисления площади
прямоугольника. Функцию следует добавить не в момент
определения класса, а в процессе работы программы.*

*Проверьте работоспособность функции.*

```py
class Point:
    def __init__(self, x, y):
        self.x = x
        self.y = y

    def __str__(self):
        return '(' + str(self.x) + ';' + str(self.y) + ')'


class Rectangle:
    def __init__(self, tl, rd):
        self.topleft = tl
        self.rightdown = rd

    def __str__(self):
        return '|' + str(self.topleft) + '-' + str(self.rightdown) + '|'


def area(self):
    width = abs(self.rightdown.x - self.topleft.x)
    height = abs(self.rightdown.y - self.topleft.y)
    return width * height


if __name__ == '__main__':
    x = Rectangle(Point(10, 0), Point(0, 8))
    print('Rectangle:', x)
    print('Has area before adding:', hasattr(x, 'area'))

    Rectangle.area = area
    print('Has area after adding:', hasattr(x, 'area'))
    print('Area:', x.area())
```

![Вывод программы](09/image.png)

Прямоугольник x создаётся до присваивания Rectangle.area = area. После присваивания Python находит метод в классе и при вызове x.area() передаёт x как self. Модули разностей координат дают длины сторон 10 и 8. Площадь равна 80.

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

```py
from math import hypot


class Point:
    def __init__(self, x, y):
        self.x = x
        self.y = y

    def __str__(self):
        return '(' + str(self.x) + ';' + str(self.y) + ')'


class Rectangle:
    def __init__(self, tl, rd):
        self.first = tl
        self.second = rd

    def __str__(self):
        return '|' + str(self.first) + '-' + str(self.second) + '|'


def area(self):
    width = abs(self.second.x - self.first.x)
    height = abs(self.second.y - self.first.y)
    return width * height


class Segment:
    def __init__(self, start, end):
        self.first = start
        self.second = end

    def __str__(self):
        return '[' + str(self.first) + '-' + str(self.second) + ']'

    def length(self):
        return hypot(self.second.x - self.first.x, self.second.y - self.first.y)


if __name__ == '__main__':
    y = Segment(Point(1, 1), Point(4, 5))
    print('Segment:', y)
    print('Length:', y.length())

    Rectangle.area = area
    x = Rectangle(Point(0, 0), Point(6, 8))
    original = x
    print('\nBefore:', type(x).__name__, x)
    print('Area:', x.area())
    print('Has length:', hasattr(x, 'length'))

    x.__class__ = Segment
    print('\nAfter:', type(x).__name__, x)
    print('Length:', x.length())
    print('Has area:', hasattr(x, 'area'))
    print('Same object:', x is original)
```

![Вывод программы](10/image.png)

У Rectangle и Segment координаты хранятся в полях first и second. После присваивания x.\_\_class\_\_ = Segment эти поля сохраняются. Текстовое представление меняется, вместо метода area() становится доступен length(). Для точек (0;0) и (6;8) площадь была 48, а длина получившегося отрезка равна 10. Проверка x is original показывает, что это тот же объект.

В лекции 13, на странице 31 PDF, показан похожий переход от класса empty к классу counter.

![Смена класса объекта в примере из лекции 13](10/lec13.png)


## Дополнительные задания

### Задание 1 **(20)**

*Напишите на языке С++ класс* **matrix** для работы с матрицами квадратного вида. Напишите методы для нахождения 
определителя матрицы, для сложения и умножения матриц, для умножения матрицы на число.

```cpp
#pragma once

#include <cmath>
#include <cstddef>
#include <ostream>
#include <stdexcept>
#include <utility>
#include <vector>

class matrix {
private:
    std::vector<std::vector<double>> values;

    void check_size(const matrix& other) const {
        if (values.size() != other.values.size()) {
            throw std::invalid_argument("Matrices must have the same size");
        }
    }

public:
    explicit matrix(std::vector<std::vector<double>> rows)
        : values(std::move(rows)) {
        if (values.empty()) {
            throw std::invalid_argument("Matrix must not be empty");
        }

        for (const auto& row : values) {
            if (row.size() != values.size()) {
                throw std::invalid_argument("Matrix must be square");
            }
        }
    }

    double determinant() const {
        auto rows = values;
        const std::size_t n = rows.size();
        double result = 1;

        for (std::size_t col = 0; col < n; ++col) {
            std::size_t pivot = col;
            for (std::size_t row = col + 1; row < n; ++row) {
                if (std::abs(rows[row][col]) > std::abs(rows[pivot][col])) {
                    pivot = row;
                }
            }

            if (rows[pivot][col] == 0) {
                return 0;
            }

            if (pivot != col) {
                std::swap(rows[col], rows[pivot]);
                result = -result;
            }

            const double diagonal = rows[col][col];
            result *= diagonal;

            for (std::size_t row = col + 1; row < n; ++row) {
                const double factor = rows[row][col] / diagonal;
                rows[row][col] = 0;
                for (std::size_t j = col + 1; j < n; ++j) {
                    rows[row][j] -= factor * rows[col][j];
                }
            }
        }

        return result;
    }

    matrix operator+(const matrix& other) const {
        check_size(other);
        matrix result = *this;
        const std::size_t n = values.size();

        for (std::size_t i = 0; i < n; ++i) {
            for (std::size_t j = 0; j < n; ++j) {
                result.values[i][j] += other.values[i][j];
            }
        }

        return result;
    }

    matrix operator*(const matrix& other) const {
        check_size(other);
        const std::size_t n = values.size();
        matrix result(std::vector<std::vector<double>>(n, std::vector<double>(n)));

        for (std::size_t i = 0; i < n; ++i) {
            for (std::size_t j = 0; j < n; ++j) {
                for (std::size_t k = 0; k < n; ++k) {
                    result.values[i][j] += values[i][k] * other.values[k][j];
                }
            }
        }

        return result;
    }

    matrix operator*(double scalar) const {
        matrix result = *this;
        for (auto& row : result.values) {
            for (double& value : row) {
                value *= scalar;
            }
        }

        return result;
    }

    friend std::ostream& operator<<(std::ostream& out, const matrix& m) {
        for (const auto& row : m.values) {
            out << '[';
            for (double value : row) {
                out << ' ' << value;
            }
            out << " ]\n";
        }

        return out;
    }
};
```

```cpp
#include <iostream>
#include "matrix.hpp"

int main() {
    matrix a({{1, 2, 3}, {0, 1, 4}, {5, 6, 0}});
    matrix b({{2, 0, 1}, {1, 3, 0}, {0, 2, 1}});

    std::cout << "A:\n" << a
              << "B:\n" << b
              << "det(A) = " << a.determinant() << '\n'
              << "A + B:\n" << a + b
              << "A * B:\n" << a * b
              << "A * 2:\n" << a * 2;

    return 0;
}
```

![Вывод программы](Dop/01/image.png)

Определитель вычисляется методом Гаусса. После приведения матрицы к верхнетреугольному виду перемножаются элементы диагонали. Каждая перестановка строк меняет знак определителя. Для сложения и умножения двух матриц в этой программе их размеры должны совпадать. При умножении на число каждый элемент умножается на это число.

