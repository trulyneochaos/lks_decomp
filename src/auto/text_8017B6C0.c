// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8016FEB0(void *);
extern int fn_80079DF0(unsigned char *, int, void *);
extern void fn_8016FB88(int *, float);
extern void *memset(void *, int, unsigned int);
extern unsigned char lbl_804D8578[];

int fn_8017B6C0(char *self, int id) {
    float buf[8];
    unsigned char state[0x80];
    unsigned char index;
    float *p;

    if (id != 5)
        return 0;
    index = (unsigned char)fn_8016FEB0(lbl_804D8578);
    if (!fn_80079DF0(lbl_804D8578, 0, state))
        goto done;
    memset(buf, 0, 0x20);
    if (*(signed char *)(state + 0x5d) == 0) {
        buf[0] = *(float *)(state + 0xc);
        buf[1] = *(float *)(state + 0x10);
        buf[2] = *(float *)(state + 0x14);
        buf[3] = *(float *)(state + 0x1c);
        buf[4] = *(float *)(state + 0x68);
        buf[5] = *(float *)(state + 0x6c);
        buf[6] = *(float *)(state + 0x70);
        buf[7] = *(float *)(state + 0x78);
    }
    p = buf + index * 4;
    fn_8016FB88((int *)(self + 8), p[3]);
    fn_8016FB88((int *)(self + 0x10), p[0]);
    fn_8016FB88((int *)(self + 0x18), p[1]);
    fn_8016FB88((int *)(self + 0x20), p[2]);
    id = 0;
done:
    return 1;
}
