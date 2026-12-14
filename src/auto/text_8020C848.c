// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804A6B20[];
int fn_8020C848(char *p) { return *(unsigned short *)(p + 0x28) << 10; }

int fn_8020C854(char *p, unsigned int f) { return (*(unsigned short *)(p + 0x2a) & f) != 0; }

int fn_8020C86C(void* p) { return *(void**)((char*)p + 0x8c) != 0; }

int fn_8020C880(char* p) {
    return *(int*)(p + 0x8c);
}

int fn_8020C888(char *p) { return *(unsigned short *)(p + 0x88) * *(unsigned short *)(p + 0x8a); }

void fn_8020C898(char *p)
{
    *(int *)(p + 0x4) = -1;
    *(char *)(p + 0x10) = 0;
    *(void **)(p + 0x0) = lbl_804A6B20;
    *(int *)(p + 0x8) = -1;
    *(int *)(p + 0xc) = -1;
    *(char *)(p + 0x11) = 0;
    *(char *)(p + 0x12) = 0;
    *(char *)(p + 0x13) = 0;
    *(char *)(p + 0x14) = 0;
    *(int *)(p + 0x18) = 0;
}

