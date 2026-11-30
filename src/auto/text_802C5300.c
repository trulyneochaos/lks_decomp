// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_802C52B4(void*, short, void*);
void fn_802C5300(void* self, short v, void* arg)
{
    fn_802C52B4(self, v, arg);
}

extern void fn_802C52B4(void*, short, void*);
void fn_802C5308(void* self, short v, void* arg)
{
    fn_802C52B4(self, v, arg);
}

void fn_802C5310(char *p, int v)
{
    *(int *)(p + 0x118) = v;
}

