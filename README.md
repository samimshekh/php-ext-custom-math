# custom_math — PHP Extension

Ye ek high-performance PHP extension hai jo C language ke upar based hai.
Isme do major features milte hain:

1. Cryptographically secure random bytes generator (custom_random_bytes)
2. High-speed math functions collection (factorial, fibonacci, gcd, lcm, power, sqrt, log)

Extension ka purpose fast, lightweight aur dependency-free performance provide karna hai.

## Build Steps

```bash
./build.sh

# ya

phpize
./configure
make
````

## Test

```bash
php -d extension=./modules/custom_math.so -f test.php
```

## Function

```
$bytes = custom_random_bytes($len);
echo "Random (hex, {$len} bytes): " . bin2hex($bytes) . PHP_EOL;
echo cm_factorial(5) . "\n";        
echo cm_fibonacci(10) . "\n";       
echo cm_gcd(24, 36) . "\n";         
echo cm_lcm(12, 15) . "\n";         
echo cm_power(2, 8) . "\n";         
echo cm_sqrt_custom(49) . "\n";     
echo cm_log_custom(2.71828) . "\n"; 
```