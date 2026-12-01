section .text
bits 64
default rel
global asmvecsub

asmvecsub:
	L1:
		mov rax,[rdx]
		mov rbx, [r8]
		IMUL rbx
		ADD r9, rax
		add rdx, 4
		add r8, 4
		loop L1
	ret
		
