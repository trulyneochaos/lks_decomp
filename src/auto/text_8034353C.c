// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8034353C(char *p, float v)
{
    *(float*)(p + 0x30) = v;
    *(float*)(p + 0x2c) = v;
    *(float*)(p + 0x28) = v;
}

void fn_80343574(char *p, const void *value)
{
    fn_8004BDB4(p + 0x34, value);
}

void fn_80343598(void* self, unsigned int val)
{
    *(unsigned int*)((unsigned char*)self + 0x84) = val;
}

void fn_803435A0(void* self, unsigned int val)
{
    *(unsigned int*)((unsigned char*)self + 0x88) = val;
}

void fn_803435A8(char *arg, const void *value)
{
    fn_8004BDB4(arg + 0x70, value);
}

void fn_803435B0(void* self, float val)
{
    *(float*)((unsigned char*)self + 0x68) = val;
}

typedef struct { int words[8]; } Blob32;
