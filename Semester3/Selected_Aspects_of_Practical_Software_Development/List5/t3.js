const readline = require('readline/promises');

const rl = readline.createInterface({
    input: process.stdin,
    output: process.stdout
});

function getRandomInt(max) {
    return Math.floor(Math.random() * max);
}

async function main() {
    console.log("Losuje liczbe od 0 do 100...");
    let number = getRandomInt(100);
    let guess = -1;

    while (guess != number) {
        guess = parseInt(await rl.question('Zgadnij liczbe: '));
        if (guess === number)
            break;
        if (guess > number)
            console.log("Moja liczba jest mniejsza");
        else
            console.log("Moja liczba jest wieksza");
    }
    console.log("To jest wlasnie ta liczba");
    rl.close();
}

main();