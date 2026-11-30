// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8004C308(char *p) { *(unsigned *)(p + 0x348) |= 0xf00000; }

void fn_8004C318(char *p) { *(unsigned int *)(p + 0x348) &= 0xff0fffff; }

void fn_8004C328(char *p) { *(unsigned *)(p + 0x348) |= 0x100000; }

void fn_8004C338(char *p) { *(unsigned *)(p + 0x348) |= 0x800000; }

void fn_8004C348(char *p) { *(unsigned *)(p + 0x348) |= 0x400000; }

void fn_8004C358(char *p) { *(unsigned int *)(p + 0x348) |= 0x200000; }

void fn_8004C368(char *p) { *(unsigned int *)(p + 0x348) &= 0xfffff7ff; }

