// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8007E774(void*);
int fn_80154104(void* p) { return *(void**)((char*)p + 0x8c) != 0; }

int fn_80154118(void* p) { return fn_8007E774(*(void**)((char*)p + 0x8c)); }

int fn_800E1B64(void*);
int fn_80154120(void* p) { return fn_800E1B64(*(void**)((char*)p + 0x8c)); }

int fn_800E1BA0(void*);
int fn_80154128(void* p) { return fn_800E1BA0(*(void**)((char*)p + 0x8c)); }

short fn_80154130(void* p) { return *(short*)((char*)p + 0x94); }

short fn_80154138(void* p) { return *(short*)((char*)p + 0x96); }

