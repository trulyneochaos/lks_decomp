// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    char pad[0x10];
    int state;              /* 0x10 */
    char pad2[0x64];
    int obj;                /* 0x78 */
    unsigned char list[8];  /* 0x7c */
    unsigned char flag;     /* 0x84 */
    char pad4[0x3];
    int count;              /* 0x88 */
} T8022D524;

extern int fn_8029EF80(void);
extern int fn_80166CB8(int, int);
extern void fn_80166BFC(int, int, int);
extern void fn_8022D67C(void *);
extern void fn_80164BD8(int, int, char *);
extern char lbl_80476535[];
extern int sprintf(char *, const char *, ...);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_8022D524(T8022D524 *self)
{
    int h;
    unsigned int i;
    int val;
    char buf[256];

    if (fn_8029EF80() != 0)
        return;
    if (self->obj == 0)
        return;
    h = fn_80166CB8(self->obj, 0x16);
    if (h == 0)
        return;
    fn_8022D67C(self);
    for (i = 0; i < 8; i++) {
        sprintf(buf, lbl_80476535, i);
        fn_80164BD8(h, self->list[i], buf);
        val = 0;
        if (self->count + 1 == i && self->state != 2)
            val = 1;
        sprintf(buf, lbl_80476535 + 0xd, i);
        fn_80164BD8(h, val, buf);
    }
    fn_80166BFC(self->obj, 0x16, 5);
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
