nasm -f win64 projectAsm.asm
gcc -std=c11 -c projectC.c -o projectC.obj -m64
gcc projectC.obj project.obj -o project.exe -m64
project.exe