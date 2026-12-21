#include "stdarg.h"
#include "stdio_api.h"
#include "va_list.h"
#include "cctype"
#include "cmath"
#pragma exceptions on

#define EOF -1L

extern int __sformatter_803CD4C8(int (*ReadProc)(void*, int, int), void* ReadProcArg, const char* format_str, va_list arg, int is_secure);

int __StringRead(void* pPtr, int ch, int act) {
    char ret;
    __InStrCtrl* Iscp = (__InStrCtrl*)pPtr;

    switch (act) {
    case __GetAChar:
        ret = *(Iscp->NextChar);

        if (ret == '\0') {
            Iscp->NullCharDetected = 1;
            return -1;
        } else {
            Iscp->NextChar++;
            return (unsigned char)ret;
        }

    case __UngetAChar:
        if (Iscp->NullCharDetected == 0) {
            Iscp->NextChar--;
        } else {
            Iscp->NullCharDetected = 0;
        }

        return ch;

    case __TestForError:
        return Iscp->NullCharDetected;
    }

    return 0;
}

inline int vsscanf(const char* s, const char* format, va_list arg) {
    __InStrCtrl isc;
    isc.NextChar = (char*)s;

    if ((s == 0) || (*isc.NextChar == '\0')) {
        return -1;
    }

    isc.NullCharDetected = 0;
    return __sformatter_803CD4C8(&__StringRead, (void*)&isc, format, arg, 0);
}

int sscanf(const char* s, const char* pFormat, ...) {
    int ret;
    va_list args;
    va_start(args, pFormat);
    return vsscanf(s, pFormat, args);
}
