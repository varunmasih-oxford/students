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
# print(x)

# x = y.copy()
# print(x)

# x = y
# print(x)

# print(len(x))
# print(sum(x))
# print(min(x))
# print(max(x))
# print(sum(x)/len(x))
# print(type(20.20))

# x = 10
# x = 100

# print(x)
# List
# Ordered collection.

# Allows duplicate values.

# Mutable (can be changed).

# Allows different data types.


## Tuple 
# Ordered collection.

# Allows duplicate values.

# Immutable (cannot be changed).

# Allows different data types.

# x = (10,20,30)
x = 10,20,30
x = 50,60,60,70
# x[0]=1000
print(x.count(60))
print(x[0])

print(type(x))


# set
# Unordered collection.

# Does not allow duplicate elements.

# Mutable (elements can be added or removed).

# Does not support indexing.

# s = {10, 20, 30, 20,50,60,70,80,90}
# s = {10,10,10,10,10,10,10,10,10,10}
# print(s)

# Dictionary 


# Stores data in key-value pairs.

# Ordered (Python 3.7+).

# Mutable.

# Keys must be unique.

# Values can be duplicated.

d = {'a':10,'b':20}
print(d['b'])
d['b'] = 50
print(d['b'])



