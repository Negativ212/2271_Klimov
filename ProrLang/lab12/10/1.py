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
