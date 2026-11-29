const https = require('https');

https.get('https://www.nasa.gov/', (res) => {
    // nasluchuje zdarzenia na data
    res.on('data', (d) => {
        process.stdout.write(d);
    });
}).on('error', (e) => {
    console.error(e);
});

function http_promise() {
    return new Promise((resolve, reject) => {
        content = '';
        https.get('https://www.nasa.gov/', (res) => {
            res.on('data', (d) => {
                content += d;
            });
            res.on('end', () => {
                resolve(content);
            });
        }).on('error', (e) => {
            reject(e);
        });
    })
}

http_promise().then((content) => {
    console.log(content);
}).catch((error) => {
    console.log(error);
});