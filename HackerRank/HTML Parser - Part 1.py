from html.parser import HTMLParser
import re

class MyHTMLParser(HTMLParser):
    def handle_attrs(self, attrs):
        if not attrs:
            return

        for attr_name, attr_value in attrs:
            print(f"-> {attr_name} > {attr_value}")

    def handle_starttag(self, tag, attrs):
        print(f"Start : {tag}")
        self.handle_attrs(attrs)

    def handle_endtag(self, tag):
        print(f"End   : {tag}")

    def handle_startendtag(self, tag, attrs):
        print(f"Empty : {tag}")
        self.handle_attrs(attrs)

n = int(input())
html_code = str()
for _ in range(n):
    html_code += input()

pattern = r"<!--.*?-->"
html_code = re.sub(pattern, "", html_code, flags=re.DOTALL)

parser = MyHTMLParser()
parser.feed(html_code)
