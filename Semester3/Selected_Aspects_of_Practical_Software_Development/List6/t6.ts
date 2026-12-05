// Punkt 1
type Color = "red" | "black" | "blue" | "green" | "pink"

type darkColor = Extract<Color, "black">

type lightColor = Exclude<Color, "black">


// Punkt 2
type Grades = Record<string, number>;

const grades: Grades = {
    "matematyka": 5,
    "polski": 6
}

/*
const grades: Grades = {
    matematyka: "dobry" // źle
};
*/

type Person = {
    name: string;
    age?: number; // wiek jest opcjonalny
    gender?: string;
};

// Wymuszamy kompletnosc danych
type completePerson = Required<Person>

type readonlyPerson = Readonly<Person>

const p1: readonlyPerson = {
    name: "Jan",
    age: 20
};

console.log(p1.name);

/*
p.name = "Kuba"; // źle
*/

// Wszystkie pola sa opcjonalne
type partialPerson = Partial<Person>;

const p2: partialPerson = {
    age: 15
};


// Punkt 3
type Car = {
    brand: string;
    model: string;
    year: number;
    price: number;
    color: string;
};

// Wybieramy tylko te wlasciwosci, ktore nas interesuja
type CarInfo = Pick<Car, "brand" | "model">;

// Omijamy wybrane wlasciwosci
type CarWithoutPrice = Omit<Car, "price">;


// Punkt 4
// CarPrice ma typ number
type CarPrice = Car["price"];