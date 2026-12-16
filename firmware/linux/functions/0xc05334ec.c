// 功能：复制字符串。
// 名称：strcpy
// 地址：0xc05334ec
// 组件：Linux
// 反编译器：Ghidra 12.2

char * strcpy(char *__dest,char *__src)

{
  char cVar1;
  char *pcVar2;

  pcVar2 = __dest + -1;
  do {
    cVar1 = *__src;
    pcVar2 = pcVar2 + 1;
    *pcVar2 = cVar1;
    __src = __src + 1;
  } while (cVar1 != '\0');
  return __dest;
}
