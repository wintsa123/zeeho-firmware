// 功能：计算给定 skb 按当前 MSS 需要的 TSO 分段数。
// 名称：tcp_tso_segs
// 地址：0xc06665f0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint tcp_tso_segs(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 extraout_r2;
  code *pcVar2;
  uint uVar3;

  pcVar2 = *(code **)(*(int *)(param_1 + 0x2c8) + 0x34);
  if ((pcVar2 == (code *)0x0) || (uVar1 = (*pcVar2)(), param_3 = extraout_r2, uVar1 == 0)) {
    uVar1 = *(uint *)(param_1 + 0xec) >> 10;
    uVar3 = *(int *)(param_1 + 0x10c) - 0xd1;
    if (uVar3 <= uVar1) {
      uVar1 = uVar3;
    }
    uVar1 = __udivsi3(uVar1,param_2,param_3,uVar3,param_4);
    if (uVar1 < 2) {
      uVar1 = 2;
    }
  }
  if (*(ushort *)(param_1 + 0x110) <= uVar1) {
    uVar1 = (uint)*(ushort *)(param_1 + 0x110);
  }
  return uVar1;
}
