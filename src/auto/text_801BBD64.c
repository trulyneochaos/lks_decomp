typedef struct Unk801BBB08El {
    unsigned char pad[0x20C];
} Unk801BBB08El;
typedef struct Unk801BBB08 {
    unsigned char unk0;
    unsigned char pad_1[3];
    Unk801BBB08El arr[1];
} Unk801BBB08;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_801BB1E4(void *, float);
void fn_801BBD64(Unk801BBB08 *self, float f)
{
    Unk801BBB08El *p = &self->arr[self->unk0];
    if (p != 0)
        fn_801BB1E4(p, f);
}

extern int fn_801BB2F4(void *);
int fn_801BBD80(Unk801BBB08 *self)
{
    Unk801BBB08El *p = &self->arr[self->unk0];
    if (p != 0)
        return fn_801BB2F4(p);
    return -1;
}

extern void fn_801BA3E0(void *, float);
void fn_801BBDA0(Unk801BBB08 *self, float f)
{
    Unk801BBB08El *p = &self->arr[self->unk0];
    if (p != 0)
        fn_801BA3E0(p, f);
}

void *fn_801BBDBC(Unk801BBB08 *self)
{
    Unk801BBB08El *p = &self->arr[self->unk0];
    if (p != 0)
        return (char *)p + 0x1c;
    return 0;
}

