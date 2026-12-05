from html.parser import HTMLParser

class MyHTMLParser(HTMLParser):
    def handle_comment(self, data):
        if "\n" in data:
            print(f">>> Multi-line Comment\n{data}")
        else:
            print(f">>> Single-line Comment\n{data}")
    
    def handle_data(self, data):
        # print(f"data len: {len(data)}\nid: {ascii(data[0])}")
        if data == "\n":
            return

        print(f">>> Data\n{data}")

html = ""       
for i in range(int(input())):
    html += input().rstrip()
    html += '\n'

parser = MyHTMLParser()
parser.feed(html)
parser.close()
