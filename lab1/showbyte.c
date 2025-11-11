#include <stddef.h>
#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>


int main(){
    FILE *fp = fopen("../hello.c", "rb");  // 使用二进制模式打开,避免\r\n转换
    if (fp == NULL) {
        perror("打开文件失败");
        return 1;
    }

    unsigned char buf[16];
    size_t n;
    
    while ((n = fread(buf, 1, sizeof buf, fp)) > 0) {
        // 第一行: 显示字符表示 (每行固定16个字节位置)
        for (size_t i = 0; i < 16; ++i) {
            if (i < n) {
                unsigned char b = buf[i];
                if (b == ' ') {
                    printf("SP   ");
                } else if (b == '\n') {
                    printf("\\n   ");
                } else if (b == '\r') {
                    printf("\\r   ");
                } else if (b == '\t') {
                    printf("\\t   ");
                } else if (b >= 32 && b <= 126) {  // 可打印ASCII字符
                    printf("%-5c", b);
                } else {
                    // 大于128的字节(如汉字的字节)用八进制显示
                    printf("\\%-4o", b);
                }
            } else {
                printf("     ");  // 不足16字节的位置留空
            }
        }
        printf("\n");

        // 第二行: 显示16进制 (每行固定16个字节)
        for (size_t i = 0; i < 16; ++i) {
            if (i < n) {
                printf("0x%02X ", buf[i]);  // 使用unsigned char确保正确显示
            } else {
                printf("     ");  // 不足16字节的位置留空
            }
        }
        printf("\n\n");  // 增加空行使输出更清晰
    }
    
    fclose(fp);
    return 0;
}