# Python practice

# 1. PYTHON CODE TO REVERSE A STRING / LIST 

# my string 
my_string = "MAHADEV"    
my_list = [1,2,3,4,5]    

# objectivity will be to reverse 
my_rev_string = ""
my_rev_list = []

for char in my_string:
    my_rev_string = char + my_rev_string

for char in my_list:
    my_rev_list = [char] + my_rev_list

print(my_rev_string)
print(my_rev_list)

# 2. REVERSE ONLY VOWELS IN A STRING 

my_string1 = "ELEPHANT"
vowels = "aeiouAEIOU"
result_str = ""

for char in my_string1:
    if char in vowels:
        result_str = char + result_str
    else:
        result_str += char

print(result_str)


# 3. reverse only even values in a list 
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


# 4. remove duplicates from a list 
my_list2 = [1,2,2,3,4,5,6]
remove_dup_list = []

for char in my_list2:
    if char not in remove_dup_list:
        remove_dup_list.append(char)

print(remove_dup_list)


# 5. REMOVE duplicates from a list 

mylist = ['M','A','a']

remove_dup = []
seen_list = []

for char in mylist:
    if char.lower() not in seen_list:
        remove_dup.append(char)
        seen_list.append(char.lower())

print(remove_dup)

# 5. write a python code to find second largest in a list 

list_m = [1,2,3,4,5,6]


second_largest = first_largest = float('-inf')

for n in list_m:
    if second_largest > first_largest:
        second_largest = first_largest
        second_largest = n
    elif n > second_largest and n != first_largest:
        first_largest = n

if second_largest == float('-inf'):
    print('NO second')
else: 
    print(second_largest)



# 6. merge two sorted list 

# initialzie two list
          #i  (len)
group_1 = [1,3,5,7,9]

          #j   (len)
group_2 = [2,4,6,8,10]

# output - [1,2,3,4,5,6,7,8,9,10]

i = j = 0

sorted_list = []

while(i < len(group_1) and j < len(group_2)):
    if(group_1[i] < group_2[j]):
        sorted_list.append(group_1[i])
        i += 1
    else:
        sorted_list.append(group_2[j])
        j += 1

sorted_list.extend(group_1[i:])
sorted_list.extend(group_2[j:])

print(sorted_list)





