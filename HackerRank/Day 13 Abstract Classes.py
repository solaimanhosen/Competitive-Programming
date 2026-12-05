

#Write MyBook class
class MyBook(Book):
    def __init__(self, title:str, author:str, price:int):
        super().__init__(title, author)
        self.price = price
    
    def display(self):
        print("Title:", self.title)
        print("Author:", self.author)
        print("Price:", self.price)
