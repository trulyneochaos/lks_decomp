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

