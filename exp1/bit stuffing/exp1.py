a = input("enter input frame (0's & 1's):\n")
n = len(a)
b = list("01111110")  # mimic strcpy with pre-filled list
i = 0
j = 8

while i < n:
    count = 1
    if a[i] == '1':
        b.append(a[i])
        k = i + 1
        while k < n and a[k] == '1' and count < 5:
            j += 1
            b.append(a[k])
            count += 1
            if count == 5:
                j += 1
                b.append('0')
            i = k
            k += 1
    else:
        b.append(a[i])
    i += 1
    j += 1

b.append('0')  # this ensures null termination equivalent, though not needed in Python
b += list("01111110")  # strcat equivalent
print("after stuffing  the frame is :")
print("".join(b))
0