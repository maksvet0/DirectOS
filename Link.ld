ENTRY(kmain)

PHDRS
{
    rwx PT_LOAD FLAGS(7);
}

SECTIONS
{
    . = 0xffffffff80000000;

    .limine_requests : {
        KEEP(*(.limine_requests))
    } :rwx

    .text : {
        *(.text*)
    } :rwx

    .rodata : {
        *(.rodata*)
    } :rwx

    .data : {
        *(.data*)
    } :rwx

    .bss : {
        *(COMMON)
        *(.bss*)
    } :rwx

    /DISCARD/ : {
        *(.eh_frame*)
        *(.note*)
        *(.comment*)
    }
}
