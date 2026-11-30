// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_802318D8(int);
void fn_80116BC0(int a) { fn_802318D8(a + 0x368); }

void fn_80116BC8(int a, unsigned char b) { *(unsigned char *)(a + 0x824) = b; }

unsigned char fn_80116BD0(int a) { return *(unsigned char *)(a + 0x824); }

int fn_80116BD8(int a) { return *(char *)(a + 0x829); }

void fn_80116BE4(char *self, char v)
{
    self[0x829] = v;
}

int fn_80116BEC(char *self, int i)
{
    if (i >= 0 && i < 0x32) {
        return self[i + 0x82a];
    }
    return 0;
}

void fn_80116C14(char *self, int i, char v)
{
    if (i < 0) {
        return;
    }
    if (i >= 0x32) {
        return;
    }
    self[i + 0x82a] = v;
}

int fn_80116C34(char *self)
{
    int n = 0;
    short i;
    for (i = 0; i < self[0x829]; i++) {
        if (self[i + 0x82a] == -1) {
            break;
        }
        n++;
    }
    return n;
}

int fn_80116C78(void)
{
    return 0x1;
}
