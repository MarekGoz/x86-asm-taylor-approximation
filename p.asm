section .text use32
    global _funkcja 

_funkcja:
    push ebp
    mov ebp, esp
	%define x [ebp + 8]
	finit                  
    fld dword x            
    fld st0               
    fld st0                
	mov ecx, 500
.loop:
    fmul st2               
    fchs                   
    fadd st1              
    dec ecx                
    jnz .loop                

exit:
	leave 
	ret