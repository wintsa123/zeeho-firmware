// 功能：查找字符串中的字符。
// 名称：strchr
// 地址：0xc052e080
// 组件：Linux
// 反编译器：Ghidra 12.2

char * strchr(char *__s,int __c)

{
  byte *pbVar1;
  uint uVar2;

  do {
    pbVar1 = (byte *)__s;
    uVar2 = (uint)*pbVar1;
    __s = (char *)(pbVar1 + 1);
  } while (uVar2 != (__c & 0xffU) && uVar2 != 0);
  if (uVar2 != (__c & 0xffU)) {
    pbVar1 = (byte *)0x0;
  }
  return (char *)pbVar1;
}
