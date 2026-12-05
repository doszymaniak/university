type Person = {
    name: string,
    surname: string
}

type Animal = {
    name: string,
    species: string
}

// Przeciecie typow - obiekt musi miec zarowno wlasciwiosci Person, jak i Animal
type PersonAndAnimal = Person & Animal;

function showPersonAndAnimal(p: PersonAndAnimal) {
    console.log(p);
}

showPersonAndAnimal({
    name: "Jan",
    surname: "Kowalski",
    species: "Human"
});

// Wartosc jednoczesnie obiektem typu Person i typu string - niemozliwe
type PersonAndString = Person & string;

// Wartosc jest albo obiektem typu Person, albo Animal
type PersonOrAnimal = Person | Animal;

function showPersonOrAnimal(p: PersonOrAnimal) {
    console.log(p);
}

showPersonOrAnimal({
    name: "Ozzy",
    species: "dog"
});

// Wartosc moze byc obiektem Person, albo stringiem
type PersonOrString = Person | string;

function showPersonOrString(p: PersonOrString) {
    console.log(p);
}

showPersonOrString("Jan Kowalski");

// Wartosc musi byc Stringiem i obiektem typu Number - niemozliwe
type StringAndNumber = string & number;

// Wartosc moze byc napisem, albo liczba
type StringOrNumber = string | number;

function showStringOrNumber(p: StringOrNumber) {
    console.log(p);
}

showStringOrNumber("1234");
showStringOrNumber("cos");
