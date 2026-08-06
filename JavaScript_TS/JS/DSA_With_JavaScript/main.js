function countFactors(n) {
  n = Math.abs(n);
  if (n === 0) return 0;
  let count = 0;
  for (let i = 1; i <= n; i++) {
    if (n % i === 0) {
      count++;
    }
  }
  return count;
}

const result = countFactors(13);
console.log(result);
