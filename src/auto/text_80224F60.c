// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_802B9DF8(void *object);
void fn_80224F60(int* p, int v) {
    p[2] = v;
}

void fn_80224F68(void *object, unsigned int value)
{
    *(unsigned int *)((unsigned char *)object + 0xC) = value;
}

void fn_80224F70(void *object)
{
    fn_802B9DF8((char *)object + 0x154);
}

extern void fn_802B9E68(void *object);
void fn_80224F78(void *object)
{
    fn_802B9E68((char *)object + 0x154);
}

extern void fn_802B9F28(void *object);
void fn_80224F80(void *object)
{
    fn_802B9F28((char *)object + 0x154);
}

extern void fn_802B9FE4(void *object);
void fn_80224F88(void *object)
{
    fn_802B9FE4((char *)object + 0x154);
}

extern void fn_802BA27C(void *object);
void fn_80224F90(void *object)
{
    fn_802BA27C((char *)object + 0x154);
}

extern void fn_802BA344(void *object);
void fn_80224F98(void *object)
{
    fn_802BA344((char *)object + 0x154);
}

extern void fn_802BA408(void *object);
void fn_80224FA0(void *object)
{
    fn_802BA408((char *)object + 0x154);
}

