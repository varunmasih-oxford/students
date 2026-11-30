import numpy as np


arr_1d = np.array([10,20,30,40,50])

# 1D Array
# print(arr_1d)
# print(arr_1d[0])
# print(arr_1d[-1])

# 2D Array
arr_2d = np.array([
    [10, 20, 30],
    [40, 50, 60],
    [70, 80, 100]
])
    #    0    1   2
    # 0 [10, 20, 30],
    # 1 [40, 50, 60],
    # 2 [70, 80, 100]

# print(arr_2d[2,1])
# # print(arr_2d[0, 1])
# # print(arr_2d[2, 2])

# print(arr_1d)
# print(arr_1d[1:3])
# print(arr_1d[:3])
# print(arr_1d[1:])
# print(arr_1d[1::2])

print(arr_2d)
# print(arr_2d[0,:])
# print(arr_2d[0,:2])
# print(arr_2d[:,2])
# print(arr_2d[1:,1:])

# Boolean Filtering

marks = np.array([52,63,41,85,96,74,85,110])
# print(marks[marks>75])
# print(marks[(marks>40) & (marks<75)])


# Fancy Indexing
print(marks[[0,3,5]])