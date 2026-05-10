# PYTHON EASY QUESTIONS (CODING CHALLENGES)

# Q.1 Write a Python program to reverse a string.

my_string = "Hello, World!" 
reversed_string = my_string[::-1]  # Reversing the string using slicing
print("Reversed string:", reversed_string)

# or 

my_string = "Hello, World!"
reversed_string = ""

for char in my_string:
    reversed_string = char + reversed_string  # Prepending each character to the reversed string
print("Reversed string:", reversed_string)

# Reverse only the words in a sentence, not the characters.
# Example: "i love python" -> "python love i"

sentence = "i love python"
reversed_sentence = ' '.join(sentence.split()[::-1])  # Splitting the sentence and reversing the order of words
print("Reversed sentence:", reversed_sentence)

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


# Q.3 Given a list, remove duplicates without using set().

my_list = [1, 2, 3, 2, 4, 1, 5]
unique_list = []

for item in my_list:
    if item not in unique_list:
        unique_list.append(item)

print("List with duplicates removed:", unique_list)

# Q.4 Write a program to count how many vowels and consonants are in a string.

my_string = "Hello, World!"
vowels = "aeiouAEIOU"
vowel_count = consonant_count = 0

for char in my_string:
    if char.isalpha():  # Check if the character is an alphabet
        if char in vowels:
            vowel_count += 1
        else:
            consonant_count += 1
print("Number of vowels:", vowel_count) 
print("Number of consonants:", consonant_count)


# Q.5 Write code to check if two strings are anagrams.  

string1 = "listen"
string2 = "silent"
if sorted(string1) == sorted(string2):
    print("The strings are anagrams.")
else:
    print("The strings are not anagrams.")  
