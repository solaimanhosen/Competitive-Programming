

def person_lister(formatter):
    def inner(people):
        # complete the function
        people.sort(key=lambda person: int(person[2]))

        return [formatter(person) for person in people]

    return inner
