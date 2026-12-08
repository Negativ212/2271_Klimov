from string import ascii_lowercase

variables = globals()
names = []

for letter_index, letter in enumerate(ascii_lowercase):
    for index in range(100):
        name = f'{letter}{index}'
        variables[name] = letter_index * 100 + index + 1
        names.append(name)

values = {variables[name] for name in names}
print('Variables created:', len(names))
print('Distinct values:', len(values))
print('Value range:', min(values), '-', max(values))

for name in ('a0', 'a99', 'b0', 'z99'):
    print(name, '=', variables[name])
