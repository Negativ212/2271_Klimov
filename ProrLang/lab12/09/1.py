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
