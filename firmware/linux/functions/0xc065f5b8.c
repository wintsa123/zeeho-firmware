// 功能：在检测到重复 ACK 或乱序时调整重排序度量：按 FACK/DSACK 结果更新 reordering 值与时延估计。
// 名称：tcp_update_reordering
// 地址：0xc065f5b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_update_reordering(int param_1,uint param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;

  if (param_2 <= *(uint *)(param_1 + 0x44c)) {
    if (0 < (int)param_2) {
      *(byte *)(param_1 + 0x405) = *(byte *)(param_1 + 0x405) & 0xfe;
    }
    *(undefined1 *)(param_1 + 0x3f9) = 1;
    return;
  }
  uVar3 = 300;
  if ((int)param_2 < 0x12d) {
    uVar3 = param_2;
  }
  *(uint *)(param_1 + 0x44c) = uVar3;
  if (param_3 == 0) {
    bVar2 = *(byte *)(param_1 + 0x464) >> 4;
    if (bVar2 == 0) {
      iVar4 = 0x23;
    }
    else if ((bVar2 & 2) == 0) {
      iVar4 = 0x22;
    }
    else {
      iVar4 = 0x21;
    }
  }
  else {
    iVar4 = 0x24;
  }
  disableIRQinterrupts();
  *(int *)(iVar4 * 4) = *(int *)(iVar4 * 4) + 1;
  bVar2 = *(byte *)(param_1 + 0x464) >> 4 & 0xd;
  if ((int)((uint)*(byte *)(param_1 + 0x464) << 0x1a) < 0) {
    *(undefined4 *)(param_1 + 0x4d4) = 0;
  }
  bVar1 = bVar2 << 4;
  if (0 < (int)param_2) {
    bVar2 = *(byte *)(param_1 + 0x405);
  }
  *(byte *)(param_1 + 0x464) = *(byte *)(param_1 + 0x464) & 0xf | bVar1;
  if (0 < (int)param_2) {
    *(byte *)(param_1 + 0x405) = bVar2 & 0xfe;
  }
  *(undefined1 *)(param_1 + 0x3f9) = 1;
  return;
}
