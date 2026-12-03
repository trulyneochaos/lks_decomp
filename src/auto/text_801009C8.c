// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct
{
    int a, b, c;
} Blob3;

void fn_8007E818(void *self, void *arg);
void fn_800FC174(void *self, void *arg);
void fn_801009C8(char *self, int *arg)
{
    int a[3];
    char *p;

    p = self;
    if (*(int *)(p + 0x90) != 0) {
        a[0] = arg[0];
        a[1] = arg[1];
        a[2] = arg[2];
        fn_8007E818((char *)*(int *)(p + 0x90) + 4, a);
    }
    if (*(int *)(p + 0x9b0) != 0) {
        int b[3];

        b[0] = arg[0];
        b[1] = arg[1];
        b[2] = arg[2];
        fn_800FC174((void *)*(int *)(p + 0x9b0), b);
    }
}
