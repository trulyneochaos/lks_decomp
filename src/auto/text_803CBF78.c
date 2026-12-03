// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned short wchar_t;
extern char *parse_format_803CA7F4(char *, void *, void *);
extern void *__va_arg(void *, int);
extern char *strchr(const char *, int);
extern int strlen(const char *);
extern void *memchr(const void *, int, unsigned int);
extern int wcstombs(char *, const wchar_t *, unsigned int);
extern int raise(int, int, int);
typedef struct {
    unsigned char left;
    unsigned char width_set;
    unsigned char prec_set;
    unsigned char alt;
    unsigned char len;
    unsigned char conv;
    short pad2;
    int width;
    int prec;
} fmt_t;

extern char stringBase0_80494708[];
extern char wstringBase0_80557228;
#include <stddef.h>

extern char *long2str(int, char *, fmt_t);
extern char *longlong2str(long long, char *, fmt_t);
extern char *float2str(double, char *, fmt_t);
extern char *double2hex(double, char *, fmt_t);
extern char lbl_80494708[];
extern char lbl_804C855C[];
extern char *long2str_803CADF0(int, char *, fmt_t);
extern char *longlong2str_803CB018(long long, char *, fmt_t);
extern char *float2str_803CB7A8(double, char *, fmt_t);
extern char *double2hex_803CB2B8(double, char *, fmt_t);
#define long2str long2str_803CADF0
#define longlong2str longlong2str_803CB018
#define float2str float2str_803CB7A8
#define double2hex double2hex_803CB2B8
#pragma use_lmw_stmw on
#pragma global_optimizer off
#pragma optimize_for_size on
int __pformatter_803CBF78(int (*WriteProc)(void *, const char *, unsigned int), void *WriteProcArg, const char *format_str, void *arg)
{
    int num_chars, chars_written, field_width;
    int literal_count;
    const char *format_ptr;
    const char *curr_format;
    fmt_t format;
    signed long long_num;
    signed long long long_long_num;
    char buff[512];
    char *buffer_end = buff + sizeof(buff) - 1;
    char *buff_ptr;
    char *string_end;
    const char space = ' ';
    char fill_char = space;
    char percent = '%';
    char *str_base = stringBase0_80494708;
    int lo, hi;
    unsigned char len;

    (void)lo;
    (void)hi;

    format_ptr = format_str;
    chars_written = 0;

    while (*format_ptr) {
        if (!(curr_format = strchr(format_ptr, '%'))) {
            literal_count = strlen(format_ptr);
            chars_written += literal_count;

            if (literal_count && !(*WriteProc)(WriteProcArg, format_ptr, literal_count))
                return -1;

            break;
        }

        literal_count = curr_format - format_ptr;
        chars_written += literal_count;

        if (literal_count && !(*WriteProc)(WriteProcArg, format_ptr, literal_count))
            return -1;

        format_ptr = curr_format;
        format_ptr = parse_format_803CA7F4((char *)format_ptr, arg, &format);

        switch (format.conv) {
        case 'd':
        case 'i':
            len = format.len;
            if (len == 3)
                long_num = *(int *)__va_arg(arg, 1);
            else if (len == 4) {
                lo = *(int *)__va_arg(arg, 2);
                hi = *(int *)((char *)__va_arg(arg, 0) + 4);
            } else if (len == 6) {
                lo = *(int *)__va_arg(arg, 2);
                hi = *(int *)((char *)__va_arg(arg, 0) + 4);
            } else if (len == 7)
                long_num = *(int *)__va_arg(arg, 1);
            else if (len == 8)
                long_num = *(int *)__va_arg(arg, 1);
            else
                long_num = *(int *)__va_arg(arg, 1);

            if (len == 2)
                long_num = (short)long_num;

            if (len == 1)
                long_num = (signed char)long_num;

            if (len == 4 || len == 6) {
                if (!(buff_ptr = longlong2str_803CB018(((long long)hi << 32) | (unsigned int)lo, buff + 512, format)))
                    goto conversion_error;
            } else {
                if (!(buff_ptr = long2str(long_num, buff + 512, format)))
                    goto conversion_error;
            }

            num_chars = buffer_end - buff_ptr;
            break;

        case 'o':
        case 'u':
        case 'x':
        case 'X':
            len = format.len;
            if (len == 3)
                long_num = *(int *)__va_arg(arg, 1);
            else if (len == 4) {
                lo = *(int *)__va_arg(arg, 2);
                hi = *(int *)((char *)__va_arg(arg, 0) + 4);
            } else if (len == 6) {
                lo = *(int *)__va_arg(arg, 2);
                hi = *(int *)((char *)__va_arg(arg, 0) + 4);
            } else if (len == 7)
                long_num = *(int *)__va_arg(arg, 1);
            else if (len == 8)
                long_num = *(int *)__va_arg(arg, 1);
            else
                long_num = *(int *)__va_arg(arg, 1);

            if (len == 2)
                long_num = (unsigned short)long_num;

            if (len == 1)
                long_num = (unsigned char)long_num;

            if (len == 4 || len == 6) {
                if (!(buff_ptr = longlong2str_803CB018(((long long)hi << 32) | (unsigned int)lo, buff + 512, format)))
                    goto conversion_error;
            } else {
                if (!(buff_ptr = long2str(long_num, buff + 512, format)))
                    goto conversion_error;
            }

            num_chars = buffer_end - buff_ptr;
            break;

        case 'e':
        case 'f':
        case 'F':
        case 'E':
        case 'g':
        case 'G': {
            double value;
            len = format.len;
            if (len == 9)
                value = *(long double *)__va_arg(arg, 3);
            else
                value = *(double *)__va_arg(arg, 3);

            if (!(buff_ptr = float2str(value, buff + 512, format)))
                goto conversion_error;

            num_chars = buffer_end - buff_ptr;
            break;

        }
        case 'a':
        case 'A': {
            double value;
            len = format.len;
            if (len == 9)
                value = *(long double *)__va_arg(arg, 3);
            else
                value = *(double *)__va_arg(arg, 3);

            if (!(buff_ptr = double2hex(value, buff + 512, format)))
                goto conversion_error;

            num_chars = buffer_end - buff_ptr;
            break;

        }
        case 's':
            len = format.len;
            if (len == 5) {
                wchar_t *wcs_ptr = *(wchar_t **)__va_arg(arg, 1);

                if (wcs_ptr == 0)
                    wcs_ptr = (wchar_t *)&wstringBase0_80557228;

                if ((num_chars = wcstombs(buff, wcs_ptr, sizeof(buff))) < 0)
                    goto conversion_error;

                buff_ptr = &buff[0];
            } else {
                buff_ptr = *(char **)__va_arg(arg, 1);
            }

            if (buff_ptr == 0)
                buff_ptr = str_base + 0x2a;

            if (format.alt) {
                num_chars = (unsigned char)*buff_ptr++;

                if (format.prec_set && num_chars > format.prec)
                    num_chars = format.prec;
            } else if (format.prec_set) {
                num_chars = format.prec;

                if ((string_end = (char *)memchr((unsigned char *)buff_ptr, 0, num_chars)) != 0)
                    num_chars = string_end - buff_ptr;
            } else {
                num_chars = strlen(buff_ptr);
            }

            break;

        case 'n':
            buff_ptr = *(char **)__va_arg(arg, 1);

            switch (format.len) {
            case 0:
                *(int *)buff_ptr = chars_written;
                break;
            case 2:
                *(signed short *)buff_ptr = chars_written;
                break;
            case 3:
                *(signed long *)buff_ptr = chars_written;
                break;
            case 7:
                *(signed long *)buff_ptr = chars_written;
                break;
            case 8:
                *(signed long *)buff_ptr = chars_written;
                break;
            case 4:
                *(signed long long *)buff_ptr = chars_written;
                break;
            case 6:
                *(signed long long *)buff_ptr = chars_written;
                break;
            }

            continue;

        case 'c':
            buff_ptr = buff;
            *buff_ptr = *(int *)__va_arg(arg, 1);
            num_chars = 1;
            break;

        case '%':
            buff_ptr = buff;
            *buff_ptr = percent;
            num_chars = 1;
            break;

        case 0xFF:
        default:
        conversion_error:
            num_chars = strlen(curr_format);
            chars_written += num_chars;

            if (num_chars && !(*WriteProc)(WriteProcArg, curr_format, num_chars))
                return -1;

            return chars_written;
        }

        field_width = num_chars;

        if (format.left != 0) {
            char pad = (format.left == 2) ? '0' : space;
            fill_char = pad;

            if (((*buff_ptr == '+') || (*buff_ptr == '-') || (*buff_ptr == ' ')) &&
                (pad == '0')) {
                if ((*WriteProc)(WriteProcArg, buff_ptr, 1) == 0)
                    return -1;

                ++buff_ptr;
                num_chars--;
            }

            while (field_width < format.width) {
                if ((*WriteProc)(WriteProcArg, &fill_char, 1) == 0)
                    return -1;

                ++field_width;
            }
        }

        if (num_chars && !(*WriteProc)(WriteProcArg, buff_ptr, num_chars))
            return -1;

        if (format.left == 0) {
            while (field_width < format.width) {
                char blank = space;
                if ((*WriteProc)(WriteProcArg, &blank, 1) == 0)
                    return -1;

                ++field_width;
            }
        }

        chars_written += field_width;
    }

    return chars_written;
}
