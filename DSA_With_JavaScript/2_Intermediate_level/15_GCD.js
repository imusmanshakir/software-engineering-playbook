function GCD(a, b) {
  a = Math.abs(a);
  b = Math.abs(b);

  while (b !== 0) {
    let temp = b;
    b = b % a;
    a = temp;
  }

  return a;
}

const result = GCD(4, 8);
console.log(result);
