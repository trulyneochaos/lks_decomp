// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80106FE4(void *);
extern void fn_80106ED0(void *);
extern short fn_80106F84(void *, short);
extern int fn_80106FA4(void *, short, short);
void fn_80105D24(void *object)
{
    char *p = object;
    if (*(short *)(p + 0x64) <= 0) {
        p[0x54] = 0;
        *(int *)(p + 0x58) = 0;
        *(int *)(p + 0x5C) = 0;
        p[0x62] = 0;
        p[0x63] = 0;
        *(short *)(p + 0x60) = 0;
        fn_80106ED0(p + 0xC);
    }
}

short fn_80105D58(void *object, short arg)
{
    return fn_80106F84((char *)object + 0xC, arg);
}

int fn_80105D64(void *object, short arg1, short arg2)
{
    return fn_80106FA4((char *)object + 0xC, arg1, arg2);
}

extern short fn_80106FC4(void *, short);
short fn_80105D74(void *object, short arg)
{
    return fn_80106FC4((char *)object + 0xC, arg);
}

void fn_80105D80(void *object)
{
    fn_80106FE4((char *)object + 0xC);
}
