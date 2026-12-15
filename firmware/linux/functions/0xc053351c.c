// 功能：把源字符串追加到目标字符串末尾
// 名称：strcat
// 地址：0xc053351c
// 组件：Linux
// 反编译器：Ghidra 12.2

char * strcat(char *__dest,char *__src)

{
  char cVar1;
  char *pcVar2;

  pcVar2 = __dest;
  if (*__dest != '\0') {
    do {
      pcVar2 = pcVar2 + 1;
    } while (*pcVar2 != '\0');
  }
  pcVar2 = pcVar2 + -1;
  do {
    cVar1 = *__src;
    pcVar2 = pcVar2 + 1;
    *pcVar2 = cVar1;
    __src = __src + 1;
  } while (cVar1 != '\0');
  return __dest;
}
