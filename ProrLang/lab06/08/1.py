import sys

a = 'Hello world'
b = a
c = a[:]

print('Python implementation:', sys.implementation.name)
print('a == b:', a == b)
print('a == c:', a == c)
print('a is b:', a is b)
print('a is c:', a is c)
print('b is c:', b is c)

a += '!'
print('a:', a)
print('b:', b)
print('c:', c)
