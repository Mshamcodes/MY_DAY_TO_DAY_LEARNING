# PYTHON INTERVIEW CODING QUESTIONS (CODING CHALLENGES)

# 1. Reverse words in a sentense
my_string = "Hello I am Mahadev"
reversed_string = ""

for char in my_string:
    reversed_string = char + reversed_string 

print("reversed_string: ",reversed_string)


# 2. Reverse only vowels in a string
my_string = "MAHADEV"
vowels = "aeiouAEIOU"

reversed_vowel_str = ""

for char in my_string:
    if char in vowels:
        reversed_vowel_str = char + reversed_vowel_str 
    else:
        reversed_vowel_str += char
        
print("reversed_vowel_str",reversed_vowel_str)


# 3. Given a list , remove duplicates from a string

my_sec_string = "MAHADEV"
remove_duplicate_list = ""

for char in my_sec_string:
    if char not in remove_duplicate_list:
        remove_duplicate_list += char
        
print("remove_duplicate_list: ",remove_duplicate_list)

# and in list 
# Case 1

my_sec_string = ["m","a","h","a","D","e"]
remove2_duplicate_list = []

for char in my_sec_string:
    if char not in remove2_duplicate_list:
        remove2_duplicate_list.append(char)
        
print("remove_duplicate_list: ",remove2_duplicate_list)


# Case 2

my_sec_string = ["m","a","h","A","D","e"]
remove_dup_list = []
same_char = []

for char in my_sec_string:
    if char.lower() not in same_char:
        remove_dup_list.append(char)
        same_char.append(char.lower())
        
print("remove_dup_list: ",remove_dup_list)


# 4. Write one function deep_reverse() that can reverse strings,
# list, tuple and dictionary

def deep_reverse(data):
    if isinstance(data, str):
        return data[::-1]           # reverse the string
    elif isinstance(data,list):
        return [deep_reverse(item) for item in data][::-1]
    elif isinstance(data,tuple):
        return tuple(deep_reverse(item) for item in data)[::-1]
    elif isinstance(data,dict):
        return {deep_reverse(key): deep_reverse(value) for key, value in reversed(data.items())}
    else:
        return data
        
print("REVERSED string: ", deep_reverse("Hello WORLD"))
print("REVERSED list: ", deep_reverse([1,2,3]))
print("REVERSED tuple: ", deep_reverse((1,2,3)))
print("REVERSED dictionary: ", deep_reverse({"abc":1, "cde":2}))


# 5. Write a code to find the second largest number in a list

numbers = [1,2,3,4,5]

first_largest = second_largest = float('-inf')

for n in numbers:
    if n > first_largest:
        second_largest = first_largest
        first_largest = n
    elif n > second_largest and n != first_largest:
        second_largest = n

if second_largest == float('-inf'):
    print('NO second')
else: 
    print(second_largest)


# 5. Write a code to find the third largest number in a list

numbers = [1,2,3,4,5]

first_largest = second_largest = third_largest = float('-inf')

for n in numbers:
    if n > first_largest:
        third_largest = second_largest
        second_largest = first_largest
        first_largest = n
    elif n > second_largest and n != first_largest:
        third_largest = second_largest
        second_largest = n
    
    elif n > third_largest and n != second_largest and n != first_largest:
        third_largest = n
    
    
if third_largest == float('-inf'):
    print('NO second')
else: 
    print(third_largest)



# 5. Write a code to find the third largest number in a list

numbers = [1,2,3,4,5]

first_largest = second_largest =  third_largest =  fourth_largest =  float('-inf')

for n in numbers:
    if n > first_largest:
        fourth_largest = third_largest
        third_largest = second_largest
        second_largest = first_largest
        first_largest = n
    elif n > third_largest and n != second_largest:
        fourth_largest = third_largest
        third_largest = n
    
    elif n > fourth_largest and n > third_largest and n != second_largest and n != first_largest:
        fourth_largest = n
    
if fourth_largest == float('-inf'):
    print('NO second')
else: 
    print(fourth_largest)



# 5. Write a code to find the second smallest number in a list

numbers = [1,2,3,4,5]

first_smallest = second_smallest = float('inf')

for n in numbers:
    if n < first_smallest:
        second_smallest = first_smallest
        first_smallest = n
    elif n < second_smallest and n != first_smallest:
        second_smallest = n

if second_smallest == float('inf'):
    print('NO second')
else: 
    print(second_smallest)


# 6. Check if the both string are anagram 

str1 = "eat"
str2 = "tea"

if sorted(str1) == sorted(str2):
    print("BOTH are anagram")
else:
    print("BOTH are not anagram")



# 7. Merge 2 sorted list

list1 = [1,2,3,4,5]
list2 = [6,7,8,8,9]

i = j = 0
result = []

while(i < len(list1) and j < len(list2)):
    if(list1[i] < list2[j]):
        result.append(list1[i])
        i += 1
    else:
        result.append(list2[j])
        j += 1
result.extend(list1[i:])
result.extend(list2[j:])

print(result)


# 8. First Non-Repeating Character

string = "aabbccde"
char_count = {}

for char in string:
    if char in char_count:
        char_count[char] += 1
    else:
        char_count[char] = 1

first_non_repeating_char = None
for char in string:
    if char_count[char] == 1:
        first_non_repeating_char = char
        break

if first_non_repeating_char:
    print("First non-repeating character:", first_non_repeating_char)   
else:
    print("No non-repeating character found.")


# 9. Find Longest Consecutive Character
string = "aaabbccddddeee"
max_char = ""
max_count = 0
current_char = ""

for char in string:
    if char == current_char:
        max_count += 1
    else:
        if max_count > 0:
            print(f"Character: {current_char}, Count: {max_count}")
        current_char = char
        max_count = 1
if max_count > 0:
    print(f"Character: {current_char}, Count: {max_count}")


# 10. Reverse only even values in a list 

# original list
my_list = [1,2,3,4,5,6]

# even logic calculation for list
even_list = [x for x in my_list if x % 2 == 0]

# resultant list with even values reversed
final_list = []

for item in my_list:
    if item % 2 == 0:
        final_list.append(even_list.pop())
    else:
        final_list.append(item)

print(final_list)