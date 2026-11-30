// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void* fn_80122928(void* p) { return *(void**)((char*)p + 0x164); }

void fn_80122930(void* p) { *(unsigned char*)((char*)p + 0x161) = 1; }

void fn_8012293C(void* p, int set)
{
    if (set != 0) {
        *(unsigned short*)((char*)p + 0x16c) |= 1;
    } else {
        *(unsigned short*)((char*)p + 0x16c) &= ~1u;
    }
}

void fn_80122964(void* p) { *(unsigned short*)((char*)p + 0x16c) |= 3; }

void fn_80122974(char *p) {
    *(unsigned short *)(p + 0x16c) &= 0xfffc;
}

int fn_80122984(char *p) {
    return (*(unsigned short *)(p + 0x16c) & 3) != 0;
}

void fn_8012299C(int *p, int a, int b) {
    if (a == 0) return;
    p[0] = a;
    p[1] = b;
}

