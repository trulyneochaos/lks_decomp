// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void __construct_array(void *, void *, void *, int, int);
void fn_8005785C(void);
void dtor_800517A0(void);
void *fn_8005173C(short *self) {
    __construct_array(self + 1, fn_8005785C, dtor_800517A0, 0x12, 0x20);
    *self = 0;
    self[0x121] = 0;
    *(char *)(self + 0x162) = 1;
    *((char *)self + 0x2c5) = 0;
    return self;
}
