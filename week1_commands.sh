    #!/bin/bash

echo "Executing Week-1 commands..."

mkdir mydir
mkdir dir1 dir2
mkdir -m a=rwx secure_dir
mkdir -p first/second/third

rmdir dir2
rmdir -p first/second/third

echo "Hello World" > f1.txt
cat f1.txt
cat > f2.txt <<EOF
This is file 2
EOF

cat f1.txt f2.txt
cat f1.txt > f3.txt

nl f1.txt
nl -w3 -s: f1.txt

ls
ls -l
ls -a
ls -i
ls -R

cp f1.txt copy_f1.txt
cp -R mydir dir_backup

mv f2.txt renamed_f2.txt
mv mydir new_mydir

rm f3.txt

man ls | head
    