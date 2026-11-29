// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80166CB8(void*, int);
extern unsigned long fn_80166698(void);
extern void fn_80168024(void*, int);
void fn_802EE1E0(void* object) {
    unsigned char* bytes = object;

    bytes[8] = 1;
    if (fn_80166CB8(*(void**)(bytes + 4), 0x53) == 0) {
        fn_80168024((void*)fn_80166698(), 0x53);
    }
}
