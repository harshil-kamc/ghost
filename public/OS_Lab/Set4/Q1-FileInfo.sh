#!/bin/bash
echo "Enter file or directory name:"
read name

if [ -e "$name" ]
then
    if [ -f "$name" ]
    then
        echo "Regular file"
    elif [ -d "$name" ]
    then
        echo "Directory"
    fi

    [ -r "$name" ] && echo "Read: Yes" || echo "Read: No"
    [ -w "$name" ] && echo "Write: Yes" || echo "Write: No"
    [ -x "$name" ] && echo "Execute: Yes" || echo "Execute: No"
else
    echo "File or directory does not exist"
fi