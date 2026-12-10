/* x86-64 Linux syscall(2) interposer for Linuxulator.
 * Report memfd_create as unavailable so Chrome uses its file-backed
 * shared-memory fallback, which supplies genuine read-only descriptors.
 * All other calls use the normal Linux syscall ABI and errno convention.
 * Native FreeBSD helper processes may inherit LD_PRELOAD: the weak errno
 * symbols distinguish the two ABIs so those helpers retain native behavior.
 */
.text
.globl syscall
.type syscall,@function
.weak __errno_location
.weak __error
syscall:
    mov __errno_location@GOTPCREL(%rip), %r11
    test %r11, %r11
    je .Lfreebsd
    cmp $319, %rdi
    je .Lno_memfd
    mov %rdi, %rax
    mov %rsi, %rdi
    mov %rdx, %rsi
    mov %rcx, %rdx
    mov %r8, %r10
    mov %r9, %r8
    mov 8(%rsp), %r9
    syscall
    cmp $-4095, %rax
    jae .Lerror
    ret
.Lno_memfd:
    mov $-38, %rax
.Lerror:
    neg %eax
    mov __errno_location@GOTPCREL(%rip), %r11
    jmp .Lset_errno
.Lfreebsd:
    xor %eax, %eax
    mov %rcx, %r10
    syscall
    jc .Lfreebsd_error
    ret
.Lfreebsd_error:
    mov __error@GOTPCREL(%rip), %r11
.Lset_errno:
    push %rax
    call *%r11
    pop %rdx
    mov %edx, (%rax)
    mov $-1, %rax
    ret
.size syscall,.-syscall
.section .note.GNU-stack,"",@progbits
