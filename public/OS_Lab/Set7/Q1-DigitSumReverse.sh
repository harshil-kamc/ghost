#!/bin/bash
echo "Enter a number:"
read n

sum=0
rev=0

while [ "$n" -gt 0 ]
do
    digit=$((n % 10))
    sum=$((sum + digit))
    rev=$((rev * 10 + digit))
    n=$((n / 10))
done

echo "Sum of digits = $sum"
echo "Reverse = $rev"