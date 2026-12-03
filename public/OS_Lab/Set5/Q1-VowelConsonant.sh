#!/bin/bash
echo "Enter a string:"
read str

v=0
c=0
len=${#str}

for ((i = 0; i < len; i++))
do
    ch=${str:i:1}

    case "$ch" in
        [aAeEiIoOuU])                    v=$((v + 1)) ;;
        [b-df-hj-np-tv-zB-DF-HJ-NP-TV-Z]) c=$((c + 1)) ;;
        *) ;;
    esac
done

echo "Vowels = $v"
echo "Consonants = $c"