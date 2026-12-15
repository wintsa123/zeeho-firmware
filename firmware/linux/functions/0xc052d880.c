// 功能：在指定长度内存中查找首个等于目标字节的位置，未找到返回空
// 名称：memchr
// 地址：0xc052d880
// 组件：Linux
// 反编译器：Ghidra 12.2

void * memchr(void *__s,int __c,size_t __n)

{
  byte *pbVar1;
  bool bVar2;

  do {
    pbVar1 = __s;
    __n = __n - 1;
    bVar2 = __n == 0;
    if ((int)__n < 0) break;
    bVar2 = (uint)*pbVar1 == __c;
    __s = pbVar1 + 1;
  } while (!bVar2);
  if (!bVar2) {
    pbVar1 = (byte *)0x0;
  }
  return pbVar1;
}
