// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on

struct Pack80051B3C {
    int HeaderOffset;
    int FileSize;
    int HeaderSize;
    char Name[20];
};

struct PackInfo80051B3C {
    void *filePointer;
};

extern char __vt__9CPackInfo[];
extern char lbl_8045C666[];
extern void OSReport(const char *, ...);
extern "C" void __ct__9CPackInfoFv(void *);
extern "C" void __dt__9CPackInfoFv(void *, int);
extern "C" void SetPackFile__9CPackInfoFPc(void *, char *, int);

#pragma cplusplus reset

