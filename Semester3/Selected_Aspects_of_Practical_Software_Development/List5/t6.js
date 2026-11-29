const fs = require('fs');
const readline = require('readline');

const clients = new Map();

const file = readline.createInterface({
    input: fs.createReadStream('t6_logs.log'),
    output: process.stdout,
    terminal: false
});

file.on('line', (line) => {
    const ip = line.split(' ')[1];
    clients.set(ip, (clients.get(ip) || 0) + 1);
});

file.on('close', () => {
    // zamiana na tablice
    const sortedClients = [...clients.entries()];
    // sortowanie na podstawie licznika
    sortedClients.sort((a, b) => b[1] - a[1]);
    for (let i = 0; i < 3; i++)
        if (sortedClients[i])
            console.log(sortedClients[i][0], sortedClients[i][1]);
});