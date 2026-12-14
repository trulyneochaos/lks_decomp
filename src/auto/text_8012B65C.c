// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern int fn_80336F78(void *, int);
extern void fn_8012B428(void *self, int *dst, int arg);

void fn_8012B65C(unsigned char *self)
{
    int m;
    unsigned char *field;
    int elem;
    unsigned int size;

    if (*(unsigned int *)(self + 8) != 0) {
        size = *(unsigned int *)(*(unsigned int *)(self + 8) + 0xec);
        (*(void (**)(unsigned int, int, int))(*(unsigned int *)(self + 8)))(*(unsigned int *)(self + 8), 0x31, 0);
        *(unsigned int *)(self + 4) = *(unsigned int *)self;
        for (field = *(unsigned char **)(self + 4); field != 0; field = *(unsigned char **)(self + 4)) {
            *(unsigned int *)(self + 4) = *(unsigned int *)(field + 8);
            if (field == 0)
                continue;
            elem = *(int *)(field + 0x14);
            fn_80336F78(&size, elem);
            fn_8012B428(*(void **)(self + 8), (int *)&size, field[0x18]);
        }
        *(unsigned int *)(self + 4) = 0;
    }
}
