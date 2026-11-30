// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80229208(int param_1, int param_2) {
    *(int *)(param_1 + 0x54) = param_2;
}

void fn_80229210(void *p, unsigned char v) { *(unsigned char *)((char *)p + 0x58) = v; }
