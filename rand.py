import random

# 1. Generate the list of numbers from -250 to 250 (inclusive)
# range(start, stop) goes up to stop - 1, so we use 251 to include 250
numbers = list(range(0, 500))

# 2. Shuffle the list in place
random.shuffle(numbers)

# 3. Convert the list of integers to a list of strings
# The str.join() method works only on an iterable of strings
string_numbers = [str(num) for num in numbers]

# 4. Print the shuffled numbers separated by a space
print(" ".join(string_numbers))