// 功能：在给定长度内比较字符串。
// 名称：strncmp
// 地址：0xc0533560
// 组件：Linux
// 反编译器：Ghidra 12.2

int strncmp(char *__s1,char *__s2,size_t __n)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;

  if (__n == 0) {
    return 0;
  }
  pbVar2 = (byte *)__s2;
  while( true ) {
    bVar1 = *__s1;
    pbVar3 = pbVar2 + 1;
    if (bVar1 != *pbVar2) {
      if (bVar1 < *pbVar2) {
        return -1;
      }
      return 1;
    }
    if (bVar1 == 0) break;
    __s1 = __s1 + 1;
    pbVar2 = pbVar3;
    if ((byte *)(__s2 + __n) == pbVar3) {
      return 0;
    }
  }
  return 0;
}
