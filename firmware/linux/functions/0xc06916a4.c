// 功能：计算 ESN 序号高位：按 replay_state 的 seq 与预达阈值估算高 32 位。
// 名称：xfrm_replay_seqhi
// 地址：0xc06916a4
// 组件：Linux
// 反编译器：Ghidra 12.2

int xfrm_replay_seqhi(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  if (-1 < *(char *)(param_1 + 0x99)) {
    return 0;
  }
  uVar2 = param_2 << 0x18 | (param_2 >> 8 & 0xff) << 0x10 | (param_2 >> 0x10 & 0xff) << 8 |
          param_2 >> 0x18;
  iVar4 = *(int *)(param_1 + 0x128);
  iVar1 = *(int *)(iVar4 + 0x10);
  uVar3 = (*(uint *)(iVar4 + 8) + 1) - *(int *)(iVar4 + 0x14);
  if (*(uint *)(iVar4 + 8) < *(int *)(iVar4 + 0x14) - 1U) {
    if (uVar3 <= uVar2) {
      iVar1 = iVar1 + -1;
    }
  }
  else if (uVar2 < uVar3) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}
