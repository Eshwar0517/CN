def main():
    data = input("enter input string:\n")
    frame = []
    flag = ['f', 'l', 'a', 'g']
    n = len(data)
    for ch in flag:
        frame.append(ch)
    i = 0
    while i < n:
        if i + 3 < n and data[i] == 'f' and data[i+1] == 'l' and data[i+2] == 'a' and data[i+3] == 'g':
            frame.extend(['e', 's', 'c'])
            frame.extend(['f', 'l', 'a', 'g']) 
            i += 4
            continue
        elif i + 2 < n and data[i] == 'e' and data[i+1] == 's' and data[i+2] == 'c':
            frame.extend(['e', 's', 'c'])
            frame.extend(['e', 's', 'c'])
            i += 3
            continue
        else:
            frame.append(data[i])
            i += 1

    for ch in flag:
        frame.append(ch)
    stuffed_str = ''.join(frame)
    print("string after stuffing is")
    print(stuffed_str)

if __name__ == "__main__":
    main()
