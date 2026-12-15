// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char typeInfo__Q34nw4r2ut13DvdFileStream[8];
extern char* typeInfo__Q34nw4r2ut19DvdLockedFileStream;
void fn_80454B44(void) {
    typeInfo__Q34nw4r2ut19DvdLockedFileStream = typeInfo__Q34nw4r2ut13DvdFileStream;
}
__declspec(section ".ctors") void* const __sinit_fn_80454B44 = (void*)fn_80454B44;
