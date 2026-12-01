cls
nasm -f win64 projectAsm.asm
gcc -std=c11 -c projectC.c -o projectC.obj -m64
gcc projectC.obj projectAsm.obj -o project.exe -m64
project.exe
del project.exe
del projectC.obj
del projectAsm.obj