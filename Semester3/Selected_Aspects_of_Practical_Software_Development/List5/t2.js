const readline = require('readline/promises');

const rl = readline.createInterface({
    input: process.stdin,
    output: process.stdout
});

async function main() {
    const imie = await rl.question('Podaj swoje imię: ');

    console.log(`Witaj ${imie}!`);

    rl.close();
}

main();