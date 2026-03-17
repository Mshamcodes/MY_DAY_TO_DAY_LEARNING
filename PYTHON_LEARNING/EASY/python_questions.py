# PYTHON EASY QUESTIONS (CODING CHALLENGES)

# Q.1 Write a Python program to reverse a string.

my_string = "Hello, World!" 
reversed_string = my_string[::-1]  # Reversing the string using slicing
print("Reversed string:", reversed_string)

# or 

# my_string = "Hello, World!"
# reversed_string = ""

for char in my_string:
    reversed_string = char + reversed_string  # Prepending each character to the reversed string
print("Reversed string:", reversed_string)


# Q.2 Write code to find the second largest number in a list without using sort().

numbers = [10, 5, 8, 20, 15]
first_largest = second_largest = float('-inf')

for n in numbers:
    if n > first_largest:
        second_largest = first_largest
        first_largest = n
    elif n > second_largest and n != first_largest:
        second_largest = n

print("Second largest number:", second_largest)