# Языки программирования
## Лабораторная работа 14


### Задание 1 **(2)**

*Напишите шаблонные функции для нахождения модуля числа*
```T abs(T x)```, *минимума из двух чисел* ```T min(T x,T y)```, *знака числа*
```int sign(T x)```. 

*Напишите программу для проверки работы каждой из
функций со значениями типов* **int** и **double**
*Ответьте на вопросы по написанным программам.*
* *Сколько функций abs будет в исполняемом коде? Обоснуйте ответ.*

Сколько типов разных столько и функций. В нашем случае у abs 2, у min 3, у sign 3.

* *Какие требования к типам предъявляет каждая из написанных вами функций?*

Для типа должен быть реализован оператор меньше и оператор минус

```cpp
#include <iostream>
#include <string>
                   
template <typename T>                
T _abs(T x) {                   
   if (x< T()){
      return -x;
   } else{
       return x;
     }
}

template <typename T>
T _min(T x, T y) {
   if(x < y){
	return x;
   } else{
	return y;
   }  
}

template <typename T>
int _sign(T x) {
    if (x < T()) {
        return -1;
    } else if (x > T()) {
        return 1;
    } else {
        return 0;
    }
}


int main() {
    int x = -3;
    double y = -2.5;
    std::string s1 = "hello world", s2 = "goodbye world";
    std::cout << "abs(x) = " << _abs(x) << std::endl;
    std::cout << "abs(y) = " << _abs(y) << std::endl;
    //std::cout << "abs(s1) = " <<_abs(s1) << std::endl;
    //У строки не реализован -
    
    std::cout << "min(x,-8) = " <<  _min(x, -8) << std::endl;   
    std::cout << "min(y, 2.5) = " <<  _min(y, 2.5) << std::endl;    
    std::cout << "min(s1, s2) = " <<  _min(s1, s2) << std::endl;
    //std::cout << "min(x, y) = " <<  _min(x, y);
    //В нашей реализации типы параметров должны совпадать
    std::cout << "sgn(x) = " << _sign(x) << std::endl;
    std::cout << "sgn(y) = " << _sign(y) << std::endl;
    std::cout << "sgn(s1) = " << _sign(s1) << std::endl;
    std::cout << "sgn("") = " << _sign(std::string("")) << std::endl;
                                              
    return 0;
}
```

![alt text](01/image.png)

### Задание 2 **(2)**

*Напишите шаблонную функцию*
```std:vector<T> filter(const std::vector<T> &V, P pred)``` 
*для создания нового вектора из значений, для которых выполняется некоторое условие. 
Условие задается* **callable** *объектом* **pred**.

*Проверьте работу функции на нескольких примерах с различными типами и предикатами.*

```cpp
#include <iostream>
#include <vector>

template <typename T, typename P>
std::vector<T> filter(const std::vector<T> &v, const P pred){
    std::vector<T> res;
    for (auto x:v){
 	if(pred(x)){
	    res.push_back(x);
	}
    }
    return res;
}
                                                              
bool odd(int x){
	return x%2 == 1;
}

int main(){                
    auto v = filter(std::vector({-1, 4, 0, 9, 13, -8, -5, 7, 6, 11}), [](int x) { return x > 0; });	
    for (auto x:v) {
	std::cout << x << " ";
    }
    std::cout << std::endl;
    auto w = filter(v, odd);
    for(auto x:w) {
       std::cout << x << " ";
    }
    std::cout << std::endl;
    return 0;
}
```

![alt text](02/image.png)

```cpp
#include <iostream>
#include <vector>

template <typename T, typename P>
std::vector<T> filter(const std::vector<T> &v, const P pred){
    std::vector<T> res;
    for (auto x:v){
 	if(pred(x)){
	    res.push_back(x);
	}
    }
    return res;
}
                                                                        
bool odd(int x){
	return x%2 == 1;
}

int main(){                
    auto v = filter(std::vector({-1, 4, 0, 9, 13, -8, -5, 7, 6, 11}), [](int x) { return x > 0; });	
    for (auto x:v) {
	std::cout << x << " ";
    }
    std::cout << std::endl;
    auto w = filter(v, odd);
    for(auto x:w) {
       std::cout << x << " ";
    }
    std::cout << std::endl;

    auto t = filter(std::vector<std::string>({"hello", "world", "goodbye", "home"}), [](std::string x) { return x.size() <= 5; });	
    for (auto x:t) {
	std::cout << x << " ";
    }

    return 0;
}

```
![alt text](02/image1.png)


### Задание 3 **(2)**

*В чем ошибка следующей программы? Можно ли ее исправить?*
```
#include <iostream>
#include <tuple>
int main () {
    std::tuple<int, int, double, double> t = {1, 2, 3.5, 4.5};
    for (int i = 0; i < 4; i++) {
        std::cout << std::get<i>(t);
    }
    return 0;
}
```

![Задание 3 из лекции](03/lec36.png)

Индекс в std::get&lt;i>(t) — параметр шаблона. Компилятор должен знать его значение, чтобы определить тип результата. Например, у этого кортежа элемент с индексом 0 имеет тип int, а с индексом 2 — double. Переменная цикла меняется во время выполнения. Для четырёх элементов можно явно указать индексы от 0 до 3.

```cpp
#include <iostream>
#include <tuple>

int main() {
    std::tuple<int, int, double, double> t = {1, 2, 3.5, 4.5};
    std::cout << std::get<0>(t) << ' ' << std::get<1>(t) << ' '
              << std::get<2>(t) << ' ' << std::get<3>(t) << '\n';
}
```

![Результат работы программы 3](03/image.png)

### Задание 4 **(2)**

*В примере приведены четыре различных объявления вектора.*
*Три из них допустимы в С++, начиная со стандарта 2017 года. Два из
них допустимы, начиная со стандарта 2011 года. Объясните, чем
отличаются допустимые объявления от недопустимых.*
```
std::vector <int> v(100);
std::vector v(100);
std::vector <int> v(100, 0);
std::vector v(100, 0);
```

![Задание 4 из лекции](04/lec36.png)

Рассмотрим объявления по отдельности.

| Объявление | C++11 | C++17 | Объяснение |
|---|---|---|---|
| std::vector&lt;int> v(100); | Да | Да | Тип указан явно. Получаем 100 нулей. |
| std::vector v(100); | Нет | Нет | Число 100 задаёт только размер. Тип элементов неизвестен. |
| std::vector&lt;int> v(100, 0); | Да | Да | Указаны тип, размер и значение для заполнения. |
| std::vector v(100, 0); | Нет | Да | С C++17 компилятор выводит тип элемента int из второго аргумента 0. |

Для проверки дадим векторам разные имена и сравним их содержимое.

```cpp
#include <iostream>
#include <vector>

int main() {
    std::vector<int> a(100);
    // std::vector b(100);  // Cannot deduce the element type
    std::vector<int> c(100, 0);
    std::vector d(100, 0);

    std::cout << "a.size() = " << a.size() << '\n';
    std::cout << "c.size() = " << c.size() << '\n';
    std::cout << "d.size() = " << d.size() << '\n';
    std::cout << std::boolalpha << "a == c: " << (a == c)
              << "\na == d: " << (a == d) << '\n';
}
```

![Результат работы программы 4](04/image.png)

### Задание 5 **(3)**

*Напишите программу с использованием кортежей С++.*

*В файле input.txt в первой строке записано число* **n**, *и далее в* **2n**
*строках информационные записи о* **n** автомобилях. Каждая запись
состоит из двух строк: в первой строке записана марка автомобиля, во
второй строке через пробел три целых числа: год выпуска, пробег,
цена.*

*Требуется вывести в файл output.txt ту же информацию в таком же
формате, но все записи должны быть отсортированы по возрастанию
цены.*

*В ходе решения необходимо создать вектор из кортежей, упорядочить
его в нужном порядке и вывести ответ в файл. Для ввода и вывода
можно использовать потоки.*

*Ниже приведен пример использования потоков для ввода и вывода в файлы.*
```
#include <fstream>
#include <string>
int main () {
    std::ifstream in("input.txt");
    std::ofstream out("output.txt");
    std::string s;
    getline(in, s);
    out << s;  
    return 0;
}
```

![Задание 5 из лекции](05/lec37.png)

Цена — четвёртое поле кортежа, поэтому сравниваем std::get&lt;3>. При равных ценах std::stable_sort сохраняет исходный порядок записей. Марку читаем целой строкой, чтобы сохранить пробелы между словами.

```cpp
#include <algorithm>
#include <fstream>
#include <string>
#include <tuple>
#include <vector>

int main() {
    std::ifstream in("input.txt");
    int n;
    if (!(in >> n) || n < 0)
        return 1;

    using Car = std::tuple<std::string, int, int, long long>;
    std::vector<Car> cars(n);
    for (auto& [brand, year, mileage, price] : cars) {
        if (!std::getline(in >> std::ws, brand) || !(in >> year >> mileage >> price))
            return 1;
    }

    std::stable_sort(cars.begin(), cars.end(), [](const Car& a, const Car& b) {
        return std::get<3>(a) < std::get<3>(b);
    });

    std::ofstream out("output.txt");
    out << n << '\n';
    for (const auto& [brand, year, mileage, price] : cars)
        out << brand << '\n' << year << ' ' << mileage << ' ' << price << '\n';
    return out.flush() ? 0 : 1;
}
```

Пример input.txt

```text
4
Toyota Camry
2019 78000 2100000
Lada Granta
2021 43000 720000
Kia Rio
2018 95000 1150000
Hyundai Solaris
2017 89000 1150000
```

Содержимое output.txt после запуска

![Результат работы программы 5](05/image.png)

### Задание 6 **(3)**

*Напишите шаблонную функцию*
```auto range(const T &container)``` *для нахождения размаха ряда
чисел в произвольном контейнере.* 

*Размахом называется разность
между максимальным и минимальным значением.*

*Проверьте ее
работу с контейнерами* **list**, **vector**, **set** *и типами* **int** *и* **double**.
```
#include <iostream>
#include <vector>
#include <set>
#include <list>
int main () {
    std::vector v1 ={1, 2, 3, 4, 5};
    std::vector v2 ={1.1, 2.2, 3.3, 4.4, 5.5};
    std::cout << range(v1) << ' ' << range(v2) << std::endl;
    std::set s1 ={1 , 2, 3 , 4, 5};
    std::set s2 ={1.1 , 2.2 , 3.3 , 4.4 , 5.5};
    std::cout << range (s1) << ' ' << range(s2) << std::endl;
    std::list l1 = {1, 2, 3, 4, 5};
    std::list l2 = {1.1, 2.2, 3.3, 4.4, 5.5};
    std::cout << range (l1) << ' ' << range(l2) << std::endl;
    return 0;
}
```

```cpp
#include <iostream>
#include <vector>
#include <set>
#include <list>
               
template <typename T>
auto range(const T &container) {
    typename T::value_type emin = *container.begin();
    typename T::value_type emax = *container.begin();

    for (const auto& x : container) {
        if (x < emin)
            emin = x;
        if (x > emax)
            emax = x;
    }
    return emax - emin;
}

int main () {
    std::vector v1 ={1, 2, 3, 4, 5};
    std::vector v2 ={1.1, 2.2, 3.3, 4.4, 5.5};
    std::cout << range(v1) << ' ' << range(v2) << std::endl;
    std::set s1 ={1 , 2, 3 , 4, 5};
    std::set s2 ={1.1 , 2.2 , 3.3 , 4.4 , 5.5};
    std::cout << range (s1) << ' ' << range(s2) << std::endl;
    std::list l1 = {1, 2, 3, 4, 5};
    std::list l2 = {1.1, 2.2, 3.3, 4.4, 5.5};
    std::cout << range (l1) << ' ' << range(l2) << std::endl;
    return 0;
}
```
![alt text](06/image.png)


### Задание 7 **(3)**

*Рассмотрите две следующие шаблонные функции.*

* *Есть ли различия в результатах их работы?*
* *Есть ли различия в способе выполнения?*
* *Чем вторая функция лучше первой?*
* *Чем первая функция лучше второй?*
* *Являются ли эти функции рекурсивными?*

*Напишите пример программы, использующий эти функции.
Обратите внимание, что* ```__attribute__((always_inline))``` *является
специфическим атрибутом компилятора gcc. Если вы используете
другой компилятор, то можно заменить этот атрибут на ключевое
слово* **inline**.
```
constexpr __attribute__(( always_inline )) T ipow(T x){
    if constexpr (N == 1)
        return x;
    else if constexpr (N % 2 == 0)
        return ipow<N/2>(x*x);
    else
        return ipow<N/2>(x*x) * x ;
}
```
```
template < typename T>
constexpr inline T ipow (int N, T x){
    if (N == 1)
        return x;
     else if (N % 2 == 0)
        return ipow(N/2, x*x);
     else
        return ipow (N/2 , x*x) * x;
}
```

![Задание 7 из лекции](07/lec39.png)

1. При целом N >= 1 обе функции вычисляют одну и ту же степень, если промежуточные результаты представимы в выбранном типе. При N = 0 в исходных функциях нет условия остановки.
2. В первой функции показатель задаётся параметром шаблона. Компилятор выбирает ветвь if constexpr для каждого значения N. Во второй показатель передаётся обычным аргументом. Обе функции могут вычисляться при компиляции, если аргументы известны и вызов используется в константном выражении.
3. Вторая функция принимает показатель, введённый с клавиатуры. Для одного типа основания достаточно одной специализации.
4. В первой функции выбор ветви уже сделан при компиляции. Это упрощает встраивание вызовов, но может увеличить размер кода.
5. В первой функции рекурсивно создаются специализации шаблона с меньшими показателями. Вторая рекурсивно вызывает себя. В обоих случаях показатель делится пополам на каждом шаге.

```cpp
#include <iostream>

template <int N, typename T>
constexpr __attribute__((always_inline)) T ipow(T x) {
    static_assert(N > 0);
    if constexpr (N == 1)
        return x;
    else if constexpr (N % 2 == 0)
        return ipow<N / 2>(x * x);
    else
        return ipow<N / 2>(x * x) * x;
}

template <typename T>
constexpr inline T ipow(int N, T x) {
    if (N == 1)
        return x;
    if (N % 2 == 0)
        return ipow(N / 2, x * x);
    return ipow(N / 2, x * x) * x;
}

int main() {
    std::cout << "x^N     ipow<N>(x)  ipow(N, x)\n";
    std::cout << "2^5     " << ipow<5>(2) << "          " << ipow(5, 2) << '\n';
    std::cout << "0.5^4   " << ipow<4>(0.5) << "      " << ipow(4, 0.5) << '\n';
}
```

![Результат работы программы 7](07/image.png)

### Задание 8 **(3)**

*Запишите шаблонный класс* **numerator** *с одним шаблонным
параметром* **T**. 

*В классе должно быть одно открытое статическое поле*
```int count``` *и два скрытых поля* ```int id``` *и* ```T␣value``. 

*Поле* **id** *должно
хранить порядковый номер объекта. Первый созданный объект должен
получить номер 0, следующий — номер 1 и так далее.*

*Запишите методы для доступа к полям объекта и инициализирующий
конструктор с одним параметром типа* **T**. *В частности должен работать
следующий код.*
```
numerator x = 10 , y = 20;
std::cout << "x " << x.getid () << " " << x.getval() << std::endl;
std::cout << "y " << y.getid () << " " << y.getval() << std::endl;
std::vector<numerator<int>> x = {5, 4, 3, 2, 1};
```
*Для инициализации статического поля count после объявления класса
можно записать следующий код.*
```
template < typename T >
int numerator<T>::count = 0;
```
*В функции main создайте по нескольку объектов с несколькими
шаблонными параметрами. Проверьте, как работает нумерация. В
частности, является ли нумерация объектов с разными типами сквозной. Объясните результаты.*

![Задание 8 из лекции](08/lec40.png)

![Продолжение задания 8](08/lec41.png)

У каждой специализации класса своё статическое поле count. Выражение id(count++) присваивает объекту текущее значение счётчика, затем увеличивает его на единицу. Вектор назван v, поскольку имя x уже занято.

```cpp
#include <iostream>
#include <vector>

template <typename T>
class numerator {
    int id;
    T value;

public:
    static int count;

    numerator(T v) : id(count++), value(v) {}
    numerator(const numerator& other) : id(count++), value(other.value) {}

    numerator& operator=(const numerator& other) {
        value = other.value;
        return *this;
    }

    int getid() const { return id; }
    const T& getval() const { return value; }
};

template <typename T>
int numerator<T>::count = 0;

int main() {
    numerator x = 10, y = 20;
    numerator a = 1.5, b = 2.5;
    std::cout << "int x: " << x.getid() << ' ' << x.getval() << '\n';
    std::cout << "int y: " << y.getid() << ' ' << y.getval() << '\n';
    std::cout << "double a: " << a.getid() << ' ' << a.getval() << '\n';
    std::cout << "double b: " << b.getid() << ' ' << b.getval() << '\n';

    numerator<int> copy = x;
    std::cout << "copy of x: " << copy.getid() << ' ' << copy.getval() << '\n';
    std::vector<numerator<int>> v = {5, 4, 3, 2, 1};
    for (const auto& item : v)
        std::cout << "id = " << item.getid() << ", value = " << item.getval() << '\n';
    std::cout << "int count = " << numerator<int>::count << '\n';
    std::cout << "double count = " << numerator<double>::count << '\n';
}
```

![Результат работы программы 8](08/image.png)

Нумерация не сквозная. Объекты x и y получили номера 0 и 1. У a и b другой тип, поэтому номера снова 0 и 1. Копия x получила номер 2. При присваивании меняется только значение, номер объекта сохраняется.

## Дополнительные задания

### Задание 1 **(5)**

*Запишите шаблонную структуру* ```comparator<T>``` 
*со статическим методом* ```bool is_equal(const T& a, const T& b)```.

*Эта структура предназначена для проверки объектов на равенство.* 
*При этом для указателей она должна безопасно сравнивать значения на которые указывает указатель.*

*Требуется учитывать случай, когда один или оба указателя равны* **nullptr**.

*Задачу необходимо выполнить с использованием частичной специализации.*

### Задание 2 **(5)**

*Запишите шаблонный класс* ```triplex``` *(тройка) по аналогии с классом* ```std::pair``` *стандартной библиотеки.*

### Задание 3 **(10)**

*Запишите шаблонный класс* ```dictionary<Tkey, Tvalue>``` *(словарь), который в общем случае хранит пары в* ```std::vector<std::pair<key, value>>```.

* *Класс должен содержать методы* ```add(k, v)``` и ```find(k)```.

* *Добавьте специализацию* ```dictionary<int, Tvalue>``` *(фиксируем первый параметр как int, оставляя Tvalue шаблонным), где для быстрого доступа используется обычный массив или std::vector<Tvalue>> по индексу ключа.*


