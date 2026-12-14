// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct
{
    /* 0x00 */ short x;
    /* 0x02 */ short y;
    /* 0x04 */ unsigned char pad_04[0x1C];
} DoorEntry; /* 0x20 */

int memcpy();
int OSReport(const char* fmt, const char* msg, ...);

extern char lbl_8045CD30[];
extern short lbl_8055AA38;

int fn_8006061C(char* self, int idx);

#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma global_optimizer off
int fn_80060550(char* self, int idx, short value)
{
    char* count;

    if (idx < 0 || idx >= 8)
        return 0;

    count = self + idx + 0x100;
    if (*(signed char*)count >= 0x10)
    {
        fn_8006061C(self, idx);
        OSReport(lbl_8045CD30, (const char*)idx);
    }

    ((short*)(self + idx * 0x20))[*(signed char*)count] = value;
    *(signed char*)count += 1;
    if (*(signed char*)count > 0x10)
    {
        *(signed char*)count = 0x10;
        OSReport(lbl_8045CD30 + 0x1C, (const char*)0x10);
    }
    return 1;
}
