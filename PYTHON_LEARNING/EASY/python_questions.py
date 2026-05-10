# PYTHON EASY QUESTIONS (CODING CHALLENGES)

# Q.1 Write a Python program to reverse a string.

my_string = "Hello, World!" 
reversed_string = my_string[::-1]  # Reversing the string using slicing
print("Reversed string:", reversed_string)

# or 

# my_string = "Hello, World!"
# reversed_string = ""

# for char in my_string:
#     reversed_string = char + reversed_string  # Prepending each character to the reversed string
# print("Reversed string:", reversed_string)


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




# INTERVIEW QUESTIONS


# Find out second minimum number from a list (List can vary according to user input, L1 = [21, 47, 88, 99, 13, 72, 54, 15, 69, 68])
         
# my_list = [21, 47, 88, 99, 13, 72, 54, 15, 69, 68]
# second_min_num = []

# for n in my_list:
#     if n > second_min_num:
#         second_min_num = first_min_num
#     elif n < second_min_num and n != second_min_num:
#         first_min_num = second_min_num
#     else:
#         print("just return")

# Reverse a string without affecting position of digits in a string 
# Input: acl123digital 
# Output: lca123latigid

# my_string = "acl123digital"
# reversed_string = ""

# for char in my_string:
#     reversed_string = char + my_string 
    
# print("REVRESED STRING ",reversed_string)
    
    
def abc(text):
    k = ""
    for i in range(len(text)):
        k += text[:i + 1]
    return k
print(abc("ACL"))
    
    
        

