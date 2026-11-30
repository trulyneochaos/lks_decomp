// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma dont_inline on
void fn_80148B2C(char* self, unsigned int mask, int on)
{
    if (on != 0) {
        *(unsigned int*)(self + 0x20) |= mask;
        return;
    }
    *(unsigned int*)(self + 0x20) &= ~mask;
}

void fn_80148B54(char* self, int on) { fn_80148B2C(self, 4, on); }

int fn_80148B60(char* self, unsigned int mask)
{
    return (unsigned int)__cntlzw((mask & *(unsigned int*)(self + 0x20)) - mask) >> 5;
}

int fn_80148B78(char* self, unsigned int mask)
{
    return (unsigned int)__cntlzw((mask & *(unsigned int*)(self + 0x24)) - mask) >> 5;
}

void fn_80148B90(char *p) {
    unsigned int v = *(unsigned int *)(p + 0x24);
    if ((v & 4) == 4) {
        *(unsigned int *)(p + 0x24) = v & ~4u;
        return;
    }
    *(unsigned int *)(p + 0x20) |= 4;
}

