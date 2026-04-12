# FIRST DAY of PYTHON BASICS

a = 5
b = 10
name = "John"
my_list = [1, 2, 3, 4, 5]
my_tuple = (1, 2, 3, 4, 5)
my_dict = {"name": "John", "age": 30, "city": "New York"}


# Output

print("1st output:", a + b)
print("2nd output:", a - b)
print("3rd output:", a * b)
print("4th output:", a / b)
print("5th output:", a // b)
print("6th output:", a % b)
print("7th output:", a ** b)
print("8th output:", type(a))
print("9th output:", name)
print("10th output:", type(name))
print("11th output:", my_list)
print("12th output:", my_list[0])  # Accessing the first element of the list
print("13th output:", my_list[-1])  # Accessing the last element of the list
print("14th output:", my_list[3])  # Accessing the fourth element of the list
print("15th output:", type(my_list))    
print("16th output:", my_tuple)
print("17th output:", type(my_tuple))
print("18th output:", my_dict)
print("19th output:", type(my_dict))
print("Reversed my_list:", my_list)

my_list.reverse()
print("Reversed my_list using reverse() method:", my_list)

# I want to reverse the list of my_list
# or
# my_list = my_list[::-1]

my_list.reverse()  # Reversing back to original order
print("Original my_list after reversing back:", my_list)

my_list.append(6)  # Adding an element to the end of the list
print("my_list after appending 6:", my_list)

my_list.insert(0, 0)  # Inserting an element at the beginning of the list
print("my_list after inserting 0 at the beginning:", my_list)

my_list.remove(3)  # Removing the element '3' from the list
print("my_list after removing 3:", my_list) 

my_list.pop()  # Removing the last element from the list
print("my_list after popping the last element:", my_list)   

# Iterating through the list
for i in my_list:
    print("Element in my_list:", i) 

# List comprehension to create a new list with squares of the original list
squared_list = [x**2 for x in my_list]
print("Squared list:", squared_list)

# Using a for loop to append squares of the first 5 integers to my_list
for i in range(5):
    my_list.append(i*i)
print("my_list after appending squares of first 5 integers:", my_list)

# Proof to check tuple immutability
try:
    my_tuple[0] = 10  # Attempting to change the first element of the tuple
except TypeError as e:
    print("Error:", e)  # This will raise a TypeError since tuples are immutable


# Dictionary operations
student_data = {"name": "Mahadev", "age": 2, "city": "TVM"}
print("Student data:", student_data)
print("Student name:", student_data["name"])  # Accessing value by key
print("Student age:", student_data["age"])    # Accessing value by key
print("Student city:", student_data["city"])  # Accessing value by key

student_data.keys()  # Getting all keys in the dictionary
print("Keys in student_data:", student_data.keys())
student_data.values()  # Getting all values in the dictionary
print("Values in student_data:", student_data.values())
student_data.items()  # Getting all key-value pairs in the dictionary
print("Key-value pairs in student_data:", student_data.items())

# For loop to iterate through the dictionary
for key, value in student_data.items():
    print(f"{key}: {value}")  # Printing key and value in the dictionary


# Lambda function to calculate the square of a number
square = lambda x: x ** 2
print("Square of 5 using lambda function:", square(5))

# lambda function to be tested using if else conditon
is_even = lambda x: "Even" if x % 2 == 0 else "Odd"
print("Is 4 even or odd?", is_even(4))

# Using lambda function to sort a list of words based on their length
words = ["apple", "kiwi", "banana"]
print(sorted(words, key=lambda x: len(x)))

my_letters = ["a", "b", "c", "d"]
copyied_my_letters = my_letters.copy()  # Creating a copy of the list
print("Original my_letters:", my_letters)
print("Copied my_letters:", copyied_my_letters) 
copyied_my_letters = my_letters.append(5)
print("my_letters after appending 5:", my_letters)
print("copyied_my_letters after appending 5:", copyied_my_letters)

# Printing the first 5 integers using list comprehension
print([i for i in range(5)])

# difference between append and extend 

my_append_list = [1,2,3]
my_append_list.append([4,5])
print("my_append_list after append:", my_append_list)

my_extend_list = [1,2,3]
my_extend_list.extend([4,5])    
print("my_extend_list after extend:", my_extend_list)

s = {1,2,3}
s.add(4)  # Adding an element to the set
print("Set after adding 4:", s)


