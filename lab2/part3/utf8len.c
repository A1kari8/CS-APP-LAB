#include <assert.h>

int getUTF8Len(const char* str) {
    int len = 0;
    while (*str) {
        unsigned char c = (unsigned char)*str;

        if (c < 0x80) {
            // ASCII 字符，1字节
            str += 1;
        } else if ((c & 0xE0) == 0xC0) {
            // 2字节字符
            if ((str[1] & 0xC0) != 0x80) return -1;  // 后续字节非法
            str += 2;
        } else if ((c & 0xF0) == 0xE0) {
            // 3字节字符
            if ((str[1] & 0xC0) != 0x80 || (str[2] & 0xC0) != 0x80) return -1;
            str += 3;
        } else if ((c & 0xF8) == 0xF0) {
            // 4字节字符
            if ((str[1] & 0xC0) != 0x80 || (str[2] & 0xC0) != 0x80 || (str[3] & 0xC0) != 0x80) return -1;
            str += 4;
        } else {
            // 非法首字节
            return -1;
        }

        len++;
    }
    return len;
}



int main() {
    char *s0="";  
    assert(getUTF8Len(s0) == 0);
    char *s1="1";
    assert(getUTF8Len(s1) == 1);
    char  s2[100]={0xde,0xc2,0};
    // printf("%d", getUTF8Len(s2));
    assert(getUTF8Len(s2) == -1);
    char *s3="我";
    assert(getUTF8Len(s3) == 1);
    char *s4="	";
    assert(getUTF8Len(s4) == 1);
    char *s5="a21	我们 123";
    // printf("%d\n", getUTF8Len(s5));
    assert(getUTF8Len(s5) == 10);
    char  s6[100]={0x80,0};
    assert(getUTF8Len(s6) == -1);
    char  s7[100]={'1',   0xc1,0x82,   0xe2,0x80,0x81,    0xf1,0x81,0x82,0x83,   0};
    assert(getUTF8Len(s7) == 4);
    char  s8[100]={0x91,0x89,0};
    assert(getUTF8Len(s8) == -1);
    char  s9[100]={0xfc,0x82,0x83,0x84,0};
    assert(getUTF8Len(s9) == -1);
    char  s10[100]={0xde,0xa2,0};
    assert(getUTF8Len(s10) == 1);

    return 0;
}