// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_802D8F04(void);
extern void fn_800724AC(void *);
extern void fn_800728C0(void *);
extern void fn_800F59EC(void *);
extern void fn_8009AADC(void *);
extern void fn_800A570C(void *);
extern void fn_800FBBA4(void *);
extern void fn_80126708(void *);
extern void fn_802DA1C4(void *);
void fn_80109454(char *p)
{
    fn_802D8F04();
    *(int *)(p + 0x50) = 0;
    *(int *)(p + 0x54) = 0;
    *(unsigned char *)(p + 0x20) = 1;
    *(unsigned char *)(p + 0x21) = 0;
    *(unsigned char *)(p + 0x22) = 0;
    *(int *)(p + 0x7c) = -1;
    fn_800724AC(p + 8);
    fn_800724AC(p + 0x14);
    *(unsigned short *)(p + 0x1c8) = 0;
    *(int *)(p + 0x4c) = 0;
    fn_800728C0(p + 0x90);
    fn_800F59EC(p + 0x100);
    fn_8009AADC(p + 0xb4);
    fn_8009AADC(p + 0x14c);
    fn_800A570C(p + 0xbc);
    fn_800FBBA4(p + 0x1ac);
    *(unsigned char *)(p + 0x1c0) = 0;
    *(int *)(p + 0x1c4) = 0;
    fn_80126708(p + 0x1a0);
    *(int *)(p + 0x198) = 0;
    fn_802DA1C4(p + 0x2f0);
}
