# Built-in Modules
import math as m

# Third-Party Packages
import numpy as np

# Custom Module
import functions as f


# module - is a single .py file
# package - is a folder that groups multiple related modules together

# Built-in Modules
# Third-Party Packages

# Custom Module vs. Package Structure

# Custom Module (calculator.py)

# Custom Package (my_tools/)
# my_tools/
# ├── __init__.py      # Marks this folder as a Python package
# ├── calculator.py    # Module 1
# └── text_utils.py    # Module 2

# • Usage: from my_tools import calculator.
print(m.pow(5,2))

x=np.array([1,2,3])
print(x*2)

f.add(10, 20)
# f.abc()

# from functions import add,abc

# add(10, 20)
# abc()

