// 功能：判断IPv6出站报文是否禁止分片：检查skb与路由df标志并返回布尔。
// 名称：xfrm6_local_dontfrag
// 地址：0xc06bb904
// 组件：Linux
// 反编译器：Ghidra 12.2

uint xfrm6_local_dontfrag(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 != 0) {
    if (*(short *)(iVar1 + 0x10) != 10) {
      return 0;
    }
    if (*(char *)(iVar1 + 0xe1) == -1 || *(char *)(iVar1 + 0xe1) == '\x11') {
      iVar2 = 0;
      if ((1 << *(sbyte *)(iVar1 + 0x12) & 0xffffefbfU) != 0) {
        iVar2 = *(int *)(iVar1 + 0x1c8);
      }
      return (*(byte *)(iVar2 + 0x3f) & 7) >> 2;
    }
  }
  return 0;
}
