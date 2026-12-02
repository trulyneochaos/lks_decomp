// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

struct S20;
extern void fn_80230F20(struct S20 *);
extern void fn_80230F38(int *, unsigned short);
extern int fn_80230FAC(int *);
void fn_800B9E8C(char *self)
{
    int resource[2];
    int i = 0;

    do {
        fn_80230F20((struct S20 *)resource);
        fn_80230F38(resource, (unsigned short)(i + 0xc3a5));
        if (resource[1] != 0) {
            int entry = fn_80230FAC(resource);
            unsigned short value = *(volatile unsigned short *)(entry + 4);
            (*(unsigned char *volatile *)(self + 0x79ac))[i] = value;
        }
        i++;
    } while (i < 25);
    self[0x79b0] = 1;
}
