// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" {

int fn_80357848(void* a, void* b) { return *(unsigned short*)b & 0x800; }

unsigned short fn_80357854(void* a, void* b) { return *(unsigned short*)((char*)b + 0x50); }

int fn_8035785C(void* a, void* b) { return *(unsigned char*)((char*)b + 0xb2) & 0xc0; }

void fn_80357868(void) {}

}
