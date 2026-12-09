
#!/bin/bash
set -e

rm -f ./*.o
gcc -c *.c
ar rcs liball.a *.o
rm -f ./*.o

