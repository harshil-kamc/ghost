#!/bin/bash

files=0
dirs=0

for item in *
do
    if [ -f "$item" ]
    then
        files=$((files + 1))
    elif [ -d "$item" ]
    then
        dirs=$((dirs + 1))
    fi
done

echo "Number of files = $files"
echo "Number of directories = $dirs"