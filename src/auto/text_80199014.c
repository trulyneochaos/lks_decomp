// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80198F30(int);
extern void fn_8005802C(int, void *);
void fn_80199014(char *self)
{
    unsigned short buf[14];

    fn_8005802C(fn_80198F30((int)self), buf);
    if (*(int *)(self + 0x12d0) < (int)buf[2]) *(int *)(self + 0x12d0) += 1;
    if (*(int *)(self + 0x12d4) < (int)buf[3]) *(int *)(self + 0x12d4) += 1;
    if (*(int *)(self + 0x12d8) < (int)buf[4]) *(int *)(self + 0x12d8) += 1;
    if (*(int *)(self + 0x12dc) < (int)buf[5]) *(int *)(self + 0x12dc) += 1;
    if (*(int *)(self + 0x12e0) < (int)buf[6]) *(int *)(self + 0x12e0) += 1;
    if (*(int *)(self + 0x12e4) < (int)buf[7]) *(int *)(self + 0x12e4) += 1;
    if (*(int *)(self + 0x12e8) < (int)buf[8]) *(int *)(self + 0x12e8) += 1;
    if (*(int *)(self + 0x12ec) < (int)buf[9]) *(int *)(self + 0x12ec) += 1;
    if (*(int *)(self + 0x12f0) < (int)buf[10]) *(int *)(self + 0x12f0) += 1;
    if (*(int *)(self + 0x12f4) < (int)buf[11]) *(int *)(self + 0x12f4) += 1;
    if (*(int *)(self + 0x12f8) < (int)buf[12]) *(int *)(self + 0x12f8) += 1;
    if (*(int *)(self + 0x12fc) < (int)buf[13]) *(int *)(self + 0x12fc) += 1;
}
