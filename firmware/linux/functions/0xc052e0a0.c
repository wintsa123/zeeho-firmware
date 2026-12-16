// 功能：从字符串末尾向前查找指定字符，返回最后一次出现位置
// 名称：strrchr
// 地址：0xc052e0a0
// 组件：Linux
// 反编译器：Ghidra 12.2

char * strrchr(char *__s,int __c)

{
  byte bVar1;
  byte *pbVar2;

  pbVar2 = (byte *)0x0;
  do {
    bVar1 = *__s;
    if ((uint)bVar1 == __c) {
      pbVar2 = (byte *)__s;
    }
    __s = __s + 1;
  } while (bVar1 != 0);
  return (char *)pbVar2;
}
