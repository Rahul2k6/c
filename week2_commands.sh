    #!/bin/bash

echo "Executing Week-2 commands..."

echo -e "apple\napple\nbanana\ncarrot" > items.txt

wc items.txt
wc -l items.txt
wc -w items.txt
wc -c items.txt

uniq items.txt
uniq -c items.txt
uniq -d items.txt

du -h .
du -s .

df -h

chmod 764 items.txt
chmod u+rwx items.txt

echo "File1 content" > f1.txt
echo "File2 content" > f2.txt

cmp f1.txt f2.txt || true
comm <(sort f1.txt) <(sort f2.txt) || true
diff f1.txt f2.txt || true

ln f1.txt hardlink_f1
ln -s f1.txt softlink_f1

unlink softlink_f1
