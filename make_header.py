with open('webpage.h', 'w') as h:
    h.write("#pragma once\n\n")
    h.write("constexpr char webpage[] = ")
    h.write("\"")
    counter = 0
    with open('webpage.html', 'r') as html:
        while True:
            line = html.readline()
            counter += len(line.strip())
            if not line:
                break
            line = line.replace("\"", "\\\"").strip()
            h.write(line)
    h.write("\";")
    h.write("\n")
    h.write("#define WEBPAGE_LEN " + "\"" + str(counter) + "\"")