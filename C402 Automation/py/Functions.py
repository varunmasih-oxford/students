# Python functions – define and reuse.
# Pre-defined (print(), int(), input() ) and 
# user defined (add(), abc(), xyz() ) functions.


x = 10
y = 10
z = x+y

x = 10
y = 10
z = x+y

x = 10
y = 10
z = x+y

def abc():
    x = 10
    y = 10
    z = x+y
    print(z)

# abc()
# abc()
# abc()

# def add():
#     x = 10
#     y = 10
#     z = x+y
#     print(z)

# add()
# add()
# add()

# def add(x, y):
#     z = x+y
#     print(z)

# add(10,20)
# add(1000,2000)

def add(om, tm=500):
    per = om/tm*100
    print(per)


# add(300)
# add(300,300)

def factorial(n):
    if n==0:
        return 1
    else:
        return n*factorial(n-1)
    
# print("factorial(5):", factorial(5))

# 5x4x3x2x1 = 120
# price = int(input("Enter price: "))
# if price>2000:
#     print("Amount to pay:", price-(price*0.1))
# else:
#     print("Amount to pay:", price)


# unit = int(input("Enter unit: "))
# if unit<=100:
#     print("low consumption")
# elif unit>100 and unit<=300:
#     print("moderate consumption")
# elif unit>300 and unit<=500:
#     print("high consumption")
# elif unit>500:
#     print("very high consumption")
# else:
#     print("check your unit")
    