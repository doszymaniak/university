type User = {
    type: "user";
    name: string;
    age: number;
    occupation: string;
}

type Admin = {
    type: "admin";
    name: string;
    age: number;
    role: string;
}

type Person = User | Admin;

// person is Admin mowi, ze jesli porownanie zwroci true, to przekazany obiekt jest typu Admin
function isAdmin(person: Person): person is Admin {
    return person.type == "admin";
}

function isUser(person: Person): person is User {
    return person.type == "user";
}

function logPerson(person: Person) {
    let additionalInformation: string = '';
    if (isAdmin(person)) {
        additionalInformation = person.role;
    }
    if (isUser(person)) {
        additionalInformation = person.occupation;
    }
    console.log(` - ${person.name}, ${person.age}, ${additionalInformation}`);
}