# Python interview preparation questions related to reversing strings and sentences.

# Q.1 Write a Python program to reverse a string without using slicing.

my_string = "HELLO"
reversed_string = ""

for char in my_string:
    reversed_string = char + reversed_string
print("Reversed string:", reversed_string)

# Q.2 Reverse only the words in a sentence, not the characters.
# Example: "i love python" -> "python love i"
sentence = "i love python"
reversed_each_word = ' '.join(sentence.split()[::-1])
print("Reversed sentence:", reversed_each_word)

# Q.2 Reverse only the words in a sentence, not the characters without using slicing.
sentence = "i love python"
reversed_each_word = ""
for word in sentence.split():
    reversed_each_word = word + " " + reversed_each_word
print("Reversed sentence:", reversed_each_word.strip())


# Q3. Reverse the order of characters in each word of a sentence, but keep the word order the same.
sentence = "i love python"
reversed_characters_in_each_word = ' '.join(word[::-1] for word in sentence.split())
print("Reversed characters in each word:", reversed_characters_in_each_word)


# 4. Rverse till the first occurrence of a specific character in a string.
my_string = "hello world"
specific_char = 'o'
index = my_string.find(specific_char)
if index != -1:
    reversed_till_char = my_string[:index+1][::-1] + my_string[index+1:]
    print("Reversed till the first occurrence of '{}': {}".format(specific_char, reversed_till_char))
else:
    print("Character '{}' not found in the string.".format(specific_char))


# 5. Reverse only first N characters of a string.
my_string = "hello world"
N = 5
reversed_first_N = my_string[:N][::-1] + my_string[N:]
print("Reversed first {} characters: {}".format(N, reversed_first_N))






