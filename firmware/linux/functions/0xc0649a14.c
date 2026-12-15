// 功能：确保 skb 前 len 字节可写：长度不足返回 false，检查数据区是否共享/克隆，必要时调用 __pskb_pull_tail 把数据拉入线性区，成功返回 true。
// 名称：skb_make_writable
// 地址：0xc0649a14
// 组件：Linux
// 反编译器：Ghidra 12.2

bool skb_make_writable(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = *(uint *)(param_1 + 0x54);
  if (uVar2 < param_2) {
    return false;
  }
  if (((int)((uint)*(byte *)(param_1 + 0x62) << 0x1f) < 0) &&
     ((*(uint *)(*(int *)(param_1 + 0xa0) + 0x20) & 0xffff) != 1)) {
    uVar3 = *(uint *)(*(int *)(param_1 + 0xa0) + 0x20);
    if (((uVar3 & 0xffff) - ((int)uVar3 >> 0x10) == 1) &&
       ((*(int *)(param_1 + 0xa8) - *(int *)(param_1 + 0xa4)) + param_2 <=
        (uint)*(ushort *)(param_1 + 0x5e))) {
      return true;
    }
    iVar1 = *(int *)(param_1 + 0x58);
    if (param_2 <= uVar2 - iVar1) {
      iVar1 = 0;
      goto LAB_c0649a32;
    }
  }
  else {
    iVar1 = *(int *)(param_1 + 0x58);
    if (param_2 <= uVar2 - iVar1) {
      return true;
    }
  }
  iVar1 = (param_2 - uVar2) + iVar1;
LAB_c0649a32:
  iVar1 = __pskb_pull_tail(param_1,iVar1);
  return iVar1 != 0;
}
