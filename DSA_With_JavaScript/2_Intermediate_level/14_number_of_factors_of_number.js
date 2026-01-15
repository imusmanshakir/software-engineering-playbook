function countFactors(n) {
  n = Math.abs(n); // Handle negative numbers
  if (n === 0) return 0; // Zero has infinite factors
  
  let count = 0;
  for (let i = 1; i <= n; i++) {
    if (n % i === 0) count++;
  }
  return count;
}

const result = countFactors(48);
console.log(result);