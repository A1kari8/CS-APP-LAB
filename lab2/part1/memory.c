// 请分别在32位/64位模式下编译运行看结果，分析！
// VS下:long 与 int一样   double与long double 一样

#include <stdio.h>

char c = 'A';
int i = 100;
short int si = -2;
long l = 0x100;
long long ll = 0x12345678;
float f = -0.1;
double d = 0.1;
long double ld = 0.1;
char *pc = "Hello World!";
int ai[100] = {1, 2, 3, 4};
double *pd = &d;
int *pi = ai;
int tf = -1 < 2;

void showbytes(unsigned char *p, int bytes) {
  for (int i = 0; i < bytes; i++) {
    printf("%02X ", *p);
    p++;
  }
  printf("%t");
}

int main() {
  printf("char:		%p:\t", &c);
  showbytes((unsigned char *)&c, sizeof(c));
  printf("%c\n", c);
  printf("short int:	%p:\t", &si);
  showbytes((unsigned char *)&si, sizeof(si));
  printf("%d\n", (int)si);
  printf("int:		%p:\t", &i);
  showbytes((unsigned char *)&i, sizeof(i));
  printf("%d\n", i);
  printf("long:		%p:\t", &l);
  showbytes((unsigned char *)&l, sizeof(l));
  printf("%d\n", l);
  printf("long long:	%p:\t", &ll);
  showbytes((unsigned char *)&ll, sizeof(ll));
  printf("%lld\n", ll);
  printf("float:		%p:\t", &f);
  showbytes((unsigned char *)&f, sizeof(f));
  printf("%f\n", f);
  printf("double:		%p:\t", &d);
  showbytes((unsigned char *)&d, sizeof(d));
  printf("%lf\n", d);
  printf("long double:	%p:\t", &ld);
  showbytes((unsigned char *)&ld, sizeof(ld));
  printf("%Lf\n", ld);
  printf("char *:		%p:\t", pc);
  showbytes((unsigned char *)pc, sizeof(pc));
  printf("%s\n", pc);
  printf("char *:		%p:\t", ai);
  showbytes((unsigned char *)ai, sizeof(ai));
  printf("%p\n", ai);
  printf("char *:		%p:\t", pd);
  showbytes((unsigned char *)pd, sizeof(pd));
  printf("%p\n", pd);
  printf("char *:		%p:\t", pi);
  showbytes((unsigned char *)pi, sizeof(pi));
  printf("%p\n", pi);
}
