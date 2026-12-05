function memoize(fn: (n: number) => number): (n: number) => number {
    const cache: { [key: number]: number } = {};
    return function (n: number): number {
        if (n in cache)
            return cache[n];
        var result = fn(n);
        cache[n] = result;
        return result;
    };
}

function fib_rec(n: number): number {
    if (n === 1 || n === 2) return 1;
    return fib_rec(n - 1) + fib_rec(n - 2);
}

const fib = memoize(fib_rec);

console.log(fib(10));