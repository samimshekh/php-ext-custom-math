<?php

$len = 16;
$bytes = custom_random_bytes($len);
echo "Random (hex, {$len} bytes): " . bin2hex($bytes) . PHP_EOL;
echo cm_factorial(5) . "\n";        
echo cm_fibonacci(10) . "\n";       
echo cm_gcd(24, 36) . "\n";         
echo cm_lcm(12, 15) . "\n";         
echo cm_power(2, 8) . "\n";         
echo cm_sqrt_custom(49) . "\n";     
echo cm_log_custom(2.71828) . "\n"; 