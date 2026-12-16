// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
extern "C" void OSReport(const char* format, ...);
extern "C" int sprintf(char* str, const char* format, ...);
extern "C" char lbl_8046CF70[];
extern "C" char lbl_8046CF80[];
extern "C" char lbl_8049D6D8[];
extern "C" char lbl_8049D6C8[];
extern "C" char* lbl_80555040;
extern "C" void (*lbl_805575D8)(void*, const char*);
extern "C" void* lbl_805575DC;
extern "C" void* fn_80182810(void);
extern "C" void* fn_8018298C(void*, short);

typedef struct {
    char* name[4];
} NameTbl;
typedef struct {
    int state;
    int val;
} Slot;
#pragma cplusplus reset
