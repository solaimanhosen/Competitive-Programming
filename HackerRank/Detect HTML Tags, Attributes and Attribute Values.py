from html.parser import HTMLParser
import re

class MyHTMLParser(HTMLParser):
    def handle_starttag(self, tag, attrs):
        print(tag)
        for attr_name, attr_value in attrs:
            print(f"-> {attr_name} > {attr_value}")

pattern = r"<!--.*?-->"

html_code = str()
n = int(input())
for _ in range(n):
    html_code += input().rstrip()
    html_code += "\n"
    
html_code = re.sub(pattern, "", html_code, flags=re.DOTALL)
parser = MyHTMLParser()
parser.feed(html_code)
parser.close()
