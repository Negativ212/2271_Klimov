# Языки программирования
## Лабораторная работа 13

**Основные задания этой работы требуется выполнить на языке С++.**
### Задание 1 **(2)**

*Запишите класс* **box** *с тремя защищенными полями типа с плавающей
точкой:* **length**, **widht**, **height**. *Защищенные поля задаются с использованием ключевого
слова* **protected:**.

*В первой строке файла с определением класса запишите директиву для запрета повторного включения*
```
#pragma once
```

*Добавьте в класс инициализирующий
конструктор и метод* **volume** *для вычисления объема коробки.*

*Добавьте в класс метод* **addr** *для вывода адреса объекта и адресов всех его полей.*

*Добавьте в класс метод* **print** для вывода размеров коробки.

*Проверьте работу методов.*

```cpp
#pragma once
#include <iostream>

class box {
protected: 
    double length;
    double width;
    double height;

public:    box(double len, double wid, double hei) :
        length(len), width(wid), height(hei) {
    }

    double volume();
    void addr();
    void print();
};

double box::volume() {
    return length * width * height;
}

void box::addr() {
    std::cout << "&length = " << &length << std::endl;
    std::cout << "&width = " << &width << std::endl;
    std::cout << "&height = " << &height << std::endl;
}

void box::print() {
    std::cout << "length = " << length << std::endl;
    std::cout << "width = " << width << std::endl;
    std::cout << "height = " << height << std::endl;
}

```

```cpp
#include <iostream>
#include "box.hpp"
int main(){
	box a(10,8,5);
	a.print();
	a.addr();
	std::cout << "volume = " << a.volume() << std::endl;
	return 0;
}	
```

![alt text](01/image.png)

слово protected - поля будут защищённые, доступны в классе и его наследниках

### Задание 2 **(2)**

*Запишите класс* **extbox**, *наследующий класс* **box**. *Добавьте в новый класс еще одно поле*
**thickness**. *Добавьте в класс инициализирующий конструктор. Переопределите метод* **volume**,
*чтобы объем коробки считался с учетом толщины.*

*Переопределите методы* **addr** и **print** *так, чтобы они работали со всеми полями класса наследника, но при этом
использовали методы класса предка.*

*Проверьте работу методов.*

```cpp
#pragma once
#include "box.hpp"

class extbox : public box {
private:
	double thickness;
public: 
    extbox(double len, double wid, double hei, double thick):
        box(len, wid, hei), thickness(thick) {
    }                                       
    double volume();
    void addr();
    void print();
};

double extbox::volume(){
	return (length - 2*thickness) * (width - 2*thickness) * (height - 2*thickness);
}

void extbox::addr(){
	box::addr();
	std::cout << "&thick = " << &thickness << std::endl;
}

void extbox::print(){
	box::print();
	std::cout << "thick = " << thickness << std::endl;
} 

```

```cpp
#include <iostream>
#include "extbox.hpp"
int main(){
	extbox a(10,8,5,2);
	a.print();
	a.addr();
	std::cout << "volume = " << a.volume() << std::endl;
	return 0;
}
```

![alt text](02/image.png)

При наследовании имя супер класса указано после двоеточия. Добавлено новое поле - толщина(2*thickness). В конструкторе используется конструктор из базового клсса. Переопределены 3 метода. В методах addr и print используются методы базового класса. 

```cpp
#include <iostream>
#include "extbox.hpp"
int main(){
	extbox a(10,8,5,2);
	std::cout << "object size = " << sizeof(a) << std::endl;
	a.print();
	a.addr();
	std::cout << "volume = " << a.volume() << std::endl;
	std::cout << "box method " << std::endl;
	a.box::print();
	a.box::addr();
	std::cout << a.box::volume() << std::endl;
	return 0;
}	
```

![alt text](02/01.png)

У наследника сохранились методы и поля базового класса и их можно использовать. Размер увеличился засчёт нового поля double. Новое поле добавилось 0x61f308 после существующих

### Задание 3 **(2)**

*Создайте по два объекта классов* **box** и **extbox** *на стеке и в куче. Выведите адреса 
самих объектов и адреса их полей. Проверьте работу метода* **volume**.
*Найдите размер объектов. Нарисуйте расположение полей объектов в памяти.*

*В отчет запишите выводы.*

```cpp
#include "extbox.hpp"

int main(){
	box a(10,8,5);
	extbox b(10,8,5,2);
	box *x = new box(10,8,5);
	extbox *y = new extbox(10,8,5,2);
	std::cout << "&a = " << &a << std::endl;
	a.addr();
	std::cout << "&b = " << &b << std::endl;
	b.addr();	
	std::cout << "&x = " << x << std::endl;
	x->addr();
	std::cout << "&y = " << y << std::endl;
	y->addr();
	delete x;
	delete y;
	return 0;
}
```

![alt text](03/01.png)


![alt text](03/image.png)


### Задание 4 **(2)**

*Измените создание одного из объектов* **extbox** *так, чтобы он создавался в куче в куче через указатель на* **box**.
```cpp
box *y = new extbox(10, 6, 3, 1);
```
*Найдите объемы коробок, используя метод* **volume**. *Проверьте, какие из методов были вызваны.*

*Как компилятор определяет из какого класса следует вызвать метод?*

*В отчет запишите выводы.*

```cpp
#include "extbox.hpp"

int main(){
	box a(10,8,5);
	extbox b(10,8,5,2);
	box *x = new box(10,8,5);
	extbox *y = new extbox(10,8,5,2);	
	std::cout << "&x = " << x << std::endl;
	x->addr();
	std::cout << "&y = " << y << std::endl;
	y->addr();
	std::cout << "x->volume = " << x ->volume() << std::endl;
	std::cout << "y->volume = " << y ->volume() << std::endl;
	delete x;
	delete y;
	return 0;
}
```

![alt text](04/image.png)

Вызывается метод базового класса. Выбор вызываемой функции происводит по типы выбранного указателя(язык компилируемый в момент компиляции он видит только типы, значения появляются только при работе).

### Задание 5 **(2)**

*Измените класс* **box** *из предыдущего задания, сделав метод* **volume** *виртуальным.*

* *Проверьте, как изменились адреса объектов* **box** и **extbox** *и адреса их полей. 
Изменился ли размер объектов?*

* *Нарисуйте расположение полей объектов в памяти.*

* *Проверьте изменился ли вызываемый метод* **volume**.

*В отчет запишите выводы.*


В классе **box** метод **volume** (а также **addr**, **print** и деструктор) объявлен с ключевым словом **virtual**, в **extbox** методы переопределены с **override**.

```cpp
#pragma once
#include <iostream>

class box {
protected:
    double length, width, height;

public:
    box(double l, double w, double h) : length(l), width(w), height(h) {}
    virtual ~box() = default;

    virtual double volume() const {
        return length * width * height;
    }

    virtual void addr() const {
        std::cout << "box = " << this << std::endl;
        std::cout << "&length = " << &length << std::endl;
        std::cout << "&width = " << &width << std::endl;
        std::cout << "&height = " << &height << std::endl;
    }

    virtual void print() const {
        std::cout << length << " x " << width << " x " << height;
    }
};
```

```cpp
#include "extbox.hpp"

int main() {
    box a(10, 8, 5);
    extbox b(10, 6, 3, 1);
    box* x = new box(10, 8, 5);
    box* y = new extbox(10, 6, 3, 1);
    extbox* derived = static_cast<extbox*>(y);

    std::cout << "sizeof(box) = " << sizeof(box)
              << ", sizeof(extbox) = " << sizeof(extbox) << std::endl;
    a.addr();
    b.addr();
    x->addr();
    derived->addr();
    std::cout << "a.volume() = " << a.volume() << std::endl;
    std::cout << "b.volume() = " << b.volume() << std::endl;
    std::cout << "x->volume() = " << x->volume() << std::endl;
    std::cout << "y->volume() = " << y->volume() << std::endl;
    std::cout << "derived->volume() = " << derived->volume() << std::endl;
    std::cout << "y->box::volume() = " << y->box::volume() << std::endl;
    delete x;
    delete y;
}
```

![alt text](05/image.png)

Расположение полей в памяти (слева направо — от меньших адресов к большим; смещения в байтах):

![alt text](05/layout.png)

Слайд из лекции про позднее связывание:

![alt text](05/image1.png)

**Выводы.**

* Размер объектов вырос: box с 24 до 32 байт, extbox с 32 до 40 байт. Добавилось одно скрытое поле — указатель на таблицу виртуальных методов (**vptr**), 8 байт.
* Адрес самого объекта по-прежнему совпадает с адресом начала объекта, но теперь он **не равен** адресу &length: **vptr** лежит в самом начале объекта, поэтому все поля сдвинулись на 8 байт (&length больше адреса объекта на 8 байт). У extbox порядок такой же: **vptr**, поля box, потом thickness.
* Вызываемый метод изменился. Раньше (задание 4) y-\>volume() для объекта extbox, созданного через box \*y, вернул 180, то есть выполнился box::volume. Теперь y-\>volume() = 32, то есть выполнился extbox::volume. Получилось **позднее связывание**: метод выбирается во время работы программы по **vptr** реального объекта, а не по типу указателя.
* Вызвать версию предка по-прежнему можно явно: y-\>box::volume() даёт 180, потому что при записи с :: связывание всегда раннее.
* Так как у класса появились виртуальные методы, деструктор тоже сделан виртуальным. Иначе delete y через box\* вызвал бы только ~box.

### Задание 6 **(3)**

*Напишите программу, в которой будет создаваться вектор из 8 объектов классов* **box** и **extbox**. 
*В векторе должны храниться указатели на объекты различных классов. Далее требуется упорядочить коробки
в векторе по возрастанию их объема.* *После сортировки программа должна выводить размеры коробок.*



Создаются по 4 объекта **box** и **extbox**, указатели на них хранятся в std::vector\<box\*>. Сортировка выполняется std::sort с компаратором-лямбдой, который сравнивает left-\>volume() и right-\>volume(). Благодаря виртуальному методу для каждой коробки вызывается свой **volume**, поэтому объём extbox считается с учётом толщины стенок.

```cpp
#include "../05/extbox.hpp"
#include <algorithm>
#include <vector>

int main() {
    box a(10, 8, 5), b(3, 3, 3), c(5, 4, 3), d(8, 8, 8);
    extbox e(10, 6, 3, 1), f(10, 8, 5, 2), g(8, 7, 6, 1), h(6, 6, 6, 1);
    std::vector<box*> boxes = {&a, &e, &b, &f, &c, &g, &d, &h};

    std::sort(boxes.begin(), boxes.end(), [](const box* left, const box* right) {
        return left->volume() < right->volume();
    });
    for (const box* p : boxes) {
        p->print();
        std::cout << ", volume = " << p->volume() << std::endl;
    }
}
```

![alt text](06/image.png)

**Выводы.**

* Коробки разных классов лежат в одном контейнере и обрабатываются одним кодом, это и есть полиморфизм. Если бы **volume** не был виртуальным, для всех объектов вызывался бы box::volume, и extbox сортировались бы по внешнему объёму (например, 10 x 6 x 3 встала бы со значением 180, а не 32).
* Сортируются указатели, а не сами объекты, поэтому объекты не копируются и не «обрезаются» до типа box. Это ещё одна причина, по которой полиморфные объекты хранят по указателю.
* Результат упорядочен по возрастанию объёма: 24, 27, 32, 60, 64, 120, 400, 512.

### Задание 7 **(4)**

*Запишите класс* **contents** *с полями* **price** и
**fragility**. *Добавьте в класс инициализирующий конструктор и виртуальный метод* **delivery_price**. *Реализация 
метода может быть произвольной, но при этом она должна разумно следовать из названия.*
*Добавьте метод* **addr**, *работающий как в предыдущих заданиях*.

* *Создайте класс* **package**, *унаследовав его от классов* **extbox** и **contents**.
*Добавьте в класс инициализирующий конструктор.*
*Переопределите метод* **delivery_price**, *чтобы учесть размеры коробки.*
*Переопределите метод* **addr**, *чтобы он выводил все адреса полей посылки.*

* *Создайте объект класса* **package** *в куче и на стеке. Выведите адреса полей.
Найдите размер объекта. Нарисуйте расположение полей объекта в памяти.*

* *Создайте три указателя типа* **box**, **extbox**, **contents** *и присвойте им
указатель на созданный объект типа* **package**. *Выведите адреса, хранящиеся в указателях.*

* *Поясните, какие сложности могут возникнуть с реализацией множественного наследования в эффективном компилируемом языке, таком как С++*

*В отчет запишите выводы.*


Класс **contents** (price, fragility, виртуальные delivery\_price и addr) и класс **package**, наследующий **extbox** и **contents**. Метод delivery\_price в **package** берёт базовую стоимость из **contents** и добавляет надбавку за внешний объём коробки: 0.02 \* box::volume().

```cpp
#pragma once
#include <iostream>

class contents {
    double price;
    bool fragility;

public:
    contents(double p, bool fragile) : price(p), fragility(fragile) {}
    virtual ~contents() = default;

    virtual double delivery_price() const {
        return 100 + 0.01 * price + (fragility ? 50 : 0);
    }

    virtual void addr() const {
        std::cout << "contents = " << this << std::endl;
        std::cout << "&price = " << &price << std::endl;
        std::cout << "&fragility = " << &fragility << std::endl;
    }
};
```

```cpp
#pragma once
#include "../05/extbox.hpp"
#include "contents.hpp"

class package : public extbox, public contents {
public:
    package(double l, double w, double h, double t, double p, bool fragile)
        : extbox(l, w, h, t), contents(p, fragile) {}

    double delivery_price() const override {
        return contents::delivery_price() + 0.02 * box::volume();
    }

    void addr() const override {
        std::cout << "package = " << this << std::endl;
        extbox::addr();
        contents::addr();
    }
};
```

```cpp
#include "package.hpp"

void check(package* p) {
    box* b = p;
    extbox* e = p;
    contents* c = p;
    p->addr();
    std::cout << "box* = " << b << std::endl;
    std::cout << "extbox* = " << e << std::endl;
    std::cout << "contents* = " << c << std::endl;
    std::cout << "base rate = " << c->contents::delivery_price() << std::endl;
    std::cout << "delivery = " << c->delivery_price() << std::endl;
}

int main() {
    package a(10, 8, 5, 1, 2000, true);
    package* p = new package(20, 10, 5, 1, 1000, false);
    std::cout << "sizeof(package) = " << sizeof(package) << std::endl;
    std::cout << "stack" << std::endl;
    check(&a);
    std::cout << "heap" << std::endl;
    check(p);
    delete p;
}
```

![alt text](07/image.png)

Расположение полей объекта **package** в памяти:

![alt text](07/layout.png)

Для сравнения, слайд из лекции про множественное наследование (адрес второго суперкласса отличается от адреса объекта):

![alt text](07/multiple.png)

**Выводы.**

* Размер package — 64 байта: 40 байт занимает часть extbox (**vptr**, три размера и thickness) и 24 байта часть contents (свой **vptr**, price 8 байт, fragility 1 байт и 7 байт выравнивания). У класса два **vptr**, по одному на каждую ветку наследования.
* Указатели box\* и extbox\* равны адресу объекта package, потому что extbox стоит первым в списке предков. Указатель contents\* смещён относительно него на 40 байт (0x28). При присваивании contents\* c = p компилятор сам прибавляет это смещение (для объекта в куче то же самое).
* Через contents\* вызывается именно **package::delivery\_price** (178 вместо базовых 170), хотя указатель смотрит на часть contents. Для этого компилятор генерирует переходник (thunk), который вычитает 40 из this и передаёт управление методу package. Явный вызов c-\>contents::delivery\_price() даёт базовые 170.
* Сложности множественного наследования в компилируемом языке:
  1. адрес объекта подкласса не совпадает с адресом каждого из предков, поэтому любое приведение типа указателя должно менять значение (а нулевой указатель обязан остаться нулевым), и static\_cast/dynamic\_cast перестают быть «формальной заменой типа»;
  2. у объекта несколько **vptr** и несколько таблиц, а виртуальные методы приходится вызывать через переходники, которые корректируют this;
  3. у предков могут быть одноимённые методы и поля (здесь addr, delivery\_price), и их приходится различать оператором ::;
  4. если общий предок попадает в класс несколько раз, возникает проблема ромба (разобрана в дополнительных заданиях);
  5. удалять объект через указатель на второй предок можно только при виртуальном деструкторе, иначе delete получит не тот адрес.

### Задание 8 **(3)**

*Напишите программу, в которой объявите вектор из указателей типа* **box**. *Создайте несколько объектов разных типов*
**box**, **extbox**, **package** *и занесите указатели на них в вектор.
Напишите программу, которая найдет количество объектов каждого из типов в векторе.*

*В отчет запишите пояснения к работе программы.*


Вектор std::vector\<box\*> хранит указатели на объекты трёх классов (3 box, 2 extbox, 1 package). Для каждого элемента определяется его настоящий тип с помощью typeid(\*p).

```cpp
#include "../07/package.hpp"
#include <typeinfo>
#include <vector>

int main() {
    box a(1, 2, 3), b(3, 4, 5), c(6, 7, 8);
    extbox d(10, 8, 5, 1), e(8, 6, 4, 1);
    package f(10, 8, 5, 1, 2000, true);
    std::vector<box*> boxes = {&f, &a, &d, &b, &e, &c};
    int simple = 0, extended = 0, parcels = 0;
    for (const box* p : boxes) {
        const auto& type = typeid(*p);
        if (type == typeid(box)) ++simple;
        else if (type == typeid(extbox)) ++extended;
        else if (type == typeid(package)) ++parcels;
    }
    std::cout << "box = " << simple << std::endl;
    std::cout << "extbox = " << extended << std::endl;
    std::cout << "package = " << parcels << std::endl;
}
```

![alt text](08/image.png)

**Пояснения.**

* Для полиморфного класса (с виртуальными методами) typeid(\*p) возвращает динамический тип объекта, на который указывает p, а не статический тип box\*. Информация о типе хранится в таблице виртуальных методов, поэтому такой способ работает только благодаря виртуальным методам в box.
* Сравнение type == typeid(extbox) проверяет точное совпадение типов. Здесь это важно: package является и extbox (по наследованию), поэтому подсчёт через dynamic\_cast\<extbox\*>(p) != nullptr посчитал бы посылки ещё и как extbox (получилось бы 3 вместо 2).
* Программа выводит box = 3, extbox = 2, package = 1, что совпадает с составом вектора.

