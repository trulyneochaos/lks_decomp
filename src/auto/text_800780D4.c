// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
struct CmdFuncInfo {
    int m_0;
    int m_4;
    int m_8;
};

#pragma cplusplus on
extern "C" char lbl_8045F9D0[];
extern "C" char* strcpy(char* dest, const char* src);
extern "C" int OSReport(const char* fmt, ...);
#pragma cplusplus on
extern "C" int fn_800780D4(CmdFuncInfo* p, void* info)
{
    char buf[0x100];
    int ok = 0;

    if (info == 0) {
        strcpy(buf, lbl_8045F9D0);
    } else {
        int cnt = 0;
        CmdFuncInfo* q = (CmdFuncInfo*)info;
        while (q->m_0 != 0) {
            if (q->m_4 == 0) {
                cnt = 0;
                break;
            }
            q++;
            cnt++;
        }
        if (cnt == 0) {
            strcpy(buf, lbl_8045F9D0 + 0x1f);
        } else {
            p->m_4 = (int)info;
            ok = 1;
            p->m_0 = cnt;
        }
    }

    if (ok == 0) {
        p->m_4 = 0;
        p->m_0 = 0;
        OSReport(lbl_8045F9D0 + 0x2f, buf);
    }
    return ok;
}
