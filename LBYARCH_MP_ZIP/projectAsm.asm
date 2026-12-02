; BALCRUZ, FRANCIS EMMANUEL P. / PAPA, ANNA DRANELINE M.
section .data
temp dq 0.0
section .text
bits 64
default rel
global asm_dotproduct

asm_dotproduct:
    mov rax, 0
    movsd xmm0, [temp]
    cmp ecx, 0
    je end
L1:
    movsd xmm4,[rdx+8*rax]
    movsd xmm5,[r8+8*rax]
    mulsd xmm4, xmm5
    addsd xmm0, xmm4
    inc rax
    cmp ecx, 0
    je end
    LOOP L1
end:
    movsd [r9], xmm0
    ret