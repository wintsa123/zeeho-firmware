// 功能：构建 skb。
// 名称：build_skb
// 地址：0xc061fadc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void build_skb(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __build_skb();
  iVar2 = _DAT_c08424f8;
  if (iVar1 != 0 && param_2 != 0) {
    *(byte *)(iVar1 + 0x62) = *(byte *)(iVar1 + 0x62) | 0x20;
    iVar2 = iVar2 + (param_1 + 0x40000000U >> 0xc) * 0x20;
    if (*(int *)(iVar2 + 0x14) << 0x1f < 0) {
      iVar2 = *(int *)(iVar2 + 0x14) + -1;
    }
    if (*(int *)(iVar2 + 8) == -1) {
      *(byte *)(iVar1 + 0x62) = *(byte *)(iVar1 + 0x62) | 0x80;
    }
  }
  return;
}
