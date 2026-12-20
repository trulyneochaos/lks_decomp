// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" {
extern int lbl_80557B20;
extern void fn_8029D45C(void *);
unsigned int fn_8029D414(void *object)
{
    unsigned int v = *(unsigned int *)((char *)object + 0x234);
    return (-v | v) >> 0x1f;
}

void fn_8029D428(void *object)
{
    fn_8029D45C(*(void **)((char *)object + 0x234));
}

void *fn_8029D430(void *object)
{
    return (char *)object + 0x100;
}

void *fn_8029D438(void *object)
{
    return (char *)object + 0x100;
}

unsigned char fn_8029D440(void *object)
{
    return *(unsigned char *)((char *)object + 0x23c);
}

void* fn_8029D448(void) {
    return &lbl_80557B20;
}
} // extern "C"
