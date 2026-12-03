#!/bin/bash
echo "Enter a number:"
read n

temp=$n
sum=0
digits=${#n}

while [ "$n" -gt 0 ]
do
    digit=$((n % 10))
    power=1

    for ((i = 1; i <= digits; i++))
    do
        power=$((power * digit))
    done

    sum=$((sum + power))
    n=$((n / 10))
done

if [ "$temp" -eq "$sum" ]
then
    echo "Armstrong number"
else
    echo "Not an Armstrong number"
fi