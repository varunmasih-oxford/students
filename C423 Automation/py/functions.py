# built-in functions - print(),input(),if(),int()
# third-party - math-> sum(),power(), os
# user-defined - abc(), xyz()

# def abc():
#     print("Hey")
#     print("Hello")

# abc()
# abc()

# x = 10
# y = 20
# print(x+y)

# def add():
#     x = 10
#     y = 20
#     print(x+y)

# add()
# add()
# add()
# add()
# add()
# add()
# add()
# add()
# add()
# add()

# no args, no return
# def add():
#     x = 10
#     y = 20
#     print(x+y)

# add()

# with args, no return
# def add(x,y):
#     print(x+y)

# add(10,30)
# add(100,300)

# no args, with return
# def add():
#     x = 100
#     y = 200
#     z = x+y
#     return z


# print(add())

# no args, with return
# def add(x,y):
#     return x+y


# print(add(500,600))




# default params
def per(om,tm=600):
    return om/tm*100


print(per(500,600))
print(per(500))
print(per(500,1000))

# named params
def per(tm=1000,om=500):
    return om/tm*100


print(per(om=500,tm=600))
print(per(om=500))
