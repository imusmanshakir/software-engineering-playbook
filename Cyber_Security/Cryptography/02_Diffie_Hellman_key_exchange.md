Diffie–Hellman Key Exchange — Algorithm
1. Public parameters (shared):
p = large prime number
g = generator


2. Private keys (never exchanged):
Alice chooses: a
Bob chooses:   b


3. Generate public keys:
Alice: A = (g^a) mod p
Bob:   B = (g^b) mod p


4. Exchange public keys:
Alice  -------- A -------->  Bob
Alice  <------- B ----------  Bob


5. Calculate the shared secret:
Alice:
K = (B^a) mod p

Bob:
K = (A^b) mod p


6. Why are both results equal?
K = (g^b)^a mod p
  = (g^a)^b mod p
  = (g^(a*b)) mod p


Therefore:
Alice's K = Bob's K


Numerical example
Public:  p = 23, g = 5
Private: a = 6,  b = 15

Alice's public key:
A = 5^6 mod 23 = 8

Bob's public key:
B = 5^15 mod 23 = 19

Alice's shared secret:
K = 19^6 mod 23 = 2

Bob's shared secret:
K = 8^15 mod 23 = 2

###### Note
With \(p = 23\), testing values one by one took only 6 steps. In real-world Diffie-Hellman, \(p\) is typically a 2048-bit prime number (roughly 617 decimal digits long—which is likely where the "2048" in your notes came from). Trying to brute-force \(a\) at that scale is computationally impossible, which is what keeps the discrete logarithm problem secure.
