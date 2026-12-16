// 功能：接收校验和场景下截断 skb：若截断影响已校验部分，调用 __skb_checksum 重新计算校验和并更新 skb->csum。
// 名称：pskb_trim_rcsum_slow
// 地址：0xc061dbcc
// 组件：Linux
// 反编译器：Ghidra 12.2

void pskb_trim_rcsum_slow(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  if ((*(byte *)(param_1 + 0x65) & 3) == 2) {
    uVar3 = *(uint *)(param_1 + 0x6c);
    uStack_20 = 0xc061ae91;
    uStack_1c = 0xc061ae7d;
    uVar2 = __skb_checksum(param_1,param_2,*(int *)(param_1 + 0x54) - param_2,0,&uStack_20);
    uVar2 = ~uVar2;
    if (param_2 << 0x1f < 0) {
      uVar2 = uVar2 >> 8 | uVar2 << 0x18;
    }
    *(uint *)(param_1 + 0x6c) = uVar3 + uVar2 + (uint)CARRY4(uVar3,uVar2);
    iVar1 = *(int *)(param_1 + 0x58);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x58);
  }
  if (iVar1 == 0) {
    *(int *)(param_1 + 0x54) = param_2;
    *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0xa8) + param_2;
    return;
  }
  ___pskb_trim(param_1,param_2);
  return;
}
