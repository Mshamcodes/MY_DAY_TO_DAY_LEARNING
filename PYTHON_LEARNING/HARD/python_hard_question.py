# PYTHON HARD QUESTIONS (CODING CHALLENGES)

# Q.1 Reverse only the words in a sentence, not the characters.
# Example: "i love python" -> "python love i"

my_string = "MAHADEV HOW ARE YOU ?"
reversed_my_string = ""

words = my_string.split()  # Splitting the string into words

for word in words:
    reversed_my_string = word + " " + reversed_my_string

print("REVRESED STRING and not characters:", reversed_my_string)

# Q.2  Reverse only the vowels in a string.

my_string = "Hello, World!"
vowels = "aeiouAEIOU"
reversed_string = ""

for char in my_string:
    if char in vowels:
        reversed_string = char + reversed_string  # Prepending each vowel to the reversed string
    else:
        reversed_string += char  # Appending non-vowel characters to the end of the reversed string

print("REVRESED STRING:", reversed_string)


# Q.3 Given a list, remove duplicates without using set().

my_list = [1, 2, 3, 2, 4, 1, 5]
unique_list = []

for item in my_list:
    if item not in unique_list:
        unique_list.append(item)    

print("List with duplicates removed:", unique_list)



# Q.4 Write one function deep_reverse(data) that can reverse strings, lists, tuples, and dictionaries recursively.

def deep_reverse(data):
    if isinstance(data, str):
        return data[::-1]  # Reverse the string
    elif isinstance(data, list):
        return [deep_reverse(item) for item in data][::-1]  # Reverse the list and its elements
    elif isinstance(data, tuple):
        return tuple(deep_reverse(item) for item in data)[::-1]  # Reverse the tuple and its elements
    elif isinstance(data, dict):
        return {deep_reverse(key): deep_reverse(value) for key, value in reversed(data.items())}  # Reverse keys and values in the dictionary
    else:
        return data  # Return the data as is if it's not a string, list, tuple, or dictionary
    
# Example usage:
print(deep_reverse("Hello, World!"))  # Reversed string
print(deep_reverse([1, 2, 3]))  # Reversed list
print(deep_reverse((4, 5, 6)))  # Reversed tuple
print(deep_reverse({"a": 1, "b": 2}))  # Reversed dictionary


# Q.5 Given a signed 32-bit integer x, return x with its digits reversed. If reversing x causes the value to go outside the signed 32-bit integer range [-231, 231 - 1], then return 0.

# Assume the environment does not allow you to store 64-bit integers (signed or unsigned).

# Example 1:

# Input: x = 123
# Output: 321
# Example 2:

# Input: x = -123
# Output: -321
# Example 3:

# Input: x = 120
# Output: 21

def reverse_integer(x: int) -> int:
    sign = -1 if x < 0 else 1  # Determine the sign of the integer
    x *= sign  # Make x positive for reversal
    reversed_x = 0
    
    while x:
        reversed_x = reversed_x * 10 + x % 10  # Append the last digit of x to reversed_x
        x //= 10  # Remove the last digit from x
    
    reversed_x *= sign  # Restore the original sign
    
    # Check for overflow and return 0 if it goes outside the signed 32-bit integer range
    if reversed_x < -2**31 or reversed_x > 2**31 - 1:
        return 0
    
    return reversed_x

print(reverse_integer(123))  # Output: 321