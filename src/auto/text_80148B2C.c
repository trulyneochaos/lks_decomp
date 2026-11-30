// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80148B54(char* self, int on) { fn_80148B2C(self, 4, on); }

void fn_80148B90(char *p) {
    unsigned int v = *(unsigned int *)(p + 0x24);
    if ((v & 4) == 4) {
        *(unsigned int *)(p + 0x24) = v & ~4u;
        return;
    }
    *(unsigned int *)(p + 0x20) |= 4;
}

