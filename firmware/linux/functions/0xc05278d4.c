// 功能：将所有坏块表项的 acknowledged 标志置位：关中断遍历并逐个设置。
// 名称：ack_all_badblocks
// 地址：0xc05278d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void ack_all_badblocks(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;

  if ((*(int *)(param_1 + 0x10) == 0) || (*(int *)(param_1 + 0x14) != 0)) {
    return;
  }
  disableIRQinterrupts();
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  if ((*(int *)(param_1 + 0x14) != 0) || (*(int *)(param_1 + 8) == 0)) {
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
    enableIRQinterrupts();
    return;
  }
  iVar4 = *(int *)(param_1 + 4);
  if (0 < iVar4) {
    iVar3 = 0;
    puVar2 = (undefined4 *)(*(int *)(param_1 + 0x10) + -8);
    do {
      puVar1 = puVar2 + 2;
      iVar3 = iVar3 + 1;
      if (-1 < (int)puVar2[3]) {
        *puVar1 = *puVar1;
        puVar2[3] = puVar2[3] | 0x80000000;
        iVar4 = *(int *)(param_1 + 4);
      }
      puVar2 = puVar1;
    } while (iVar3 < iVar4);
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  enableIRQinterrupts();
  return;
}
