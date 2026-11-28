// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef int (*VFunc)(void*);
typedef struct { VFunc* vtbl; } VObj;
typedef struct { char pad[0x10]; char name[0x20]; int count; } Unk80156528;
extern char lbl_80467C28[];
void OSReport(const char* fmt, ...);
