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
![alt text](image.png)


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


