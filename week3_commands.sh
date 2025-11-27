#!/bin/bash

echo "Executing Week-3 commands..."

echo -e "line1\nline2\nline3\nline4\nline5\nline6" > sample.txt

head sample.txt
head -n 3 sample.txt
head -c 10 sample.txt

tail sample.txt
tail -n 3 sample.txt

echo -e "3\n1\n2" > nums.txt
sort nums.txt
sort -r nums.txt
sort -n nums.txt

cut -b 1-3 sample.txt
cut -c 1-5 sample.txt
cut -d ":" -f 1 /etc/passwd | head

paste sample.txt nums.txt || true
paste -d "|" sample.txt nums.txt || true

echo -e "1 a\n2 b\n3 c" > j1.txt
echo -e "1 x\n2 y\n3 z" > j2.txt
join j1.txt j2.txt

grep "line" sample.txt
grep -i "LINE" sample.txt
grep -n "line3" sample.txt

egrep "line1|line5" sample.txt
fgrep "line2" sample.txt
 