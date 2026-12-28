# List – creation and manipulation.

x = [10,20,30,40,50]
# x = ["ankit",22,23.5,9876543210]
# print(x)
# print(x[2])

# list Methods
print(x)
x.append(500)

y = [600,700,500]
x.extend(y)
print(y)
print(x)

# insert
x.insert(5,5000)
print(x)
# x.remove(500)
# x.pop(0)
# x.clear()
# x[0] = 100
# i = x.index(500,7)
# print(i)
# print(x.count(500))
# Tuple – immutable sequences.
# x.sort(reverse=True)
# x.reverse()
print(x)

# x = y.copy()
# print(x)

# x = y
# print(x)

print(len(x))
print(sum(x))
print(min(x))
print(max(x))
print(sum(x)/len(x))
# print(type(20.20))