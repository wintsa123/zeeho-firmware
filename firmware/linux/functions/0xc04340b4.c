// 功能：检查 preempt_curr。
// 名称：check_preempt_curr
// 地址：0xc04340b4
// 组件：Linux
// 反编译器：Ghidra 12.2

void check_preempt_curr(int param_1,int param_2)

{
  undefined **ppuVar1;
  int iVar2;
  uint *puVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  int iVar6;

  iVar6 = *(int *)(param_1 + 0x454);
  ppuVar5 = *(undefined ***)(param_2 + 0x28);
  ppuVar4 = *(undefined ***)(iVar6 + 0x28);
  if (ppuVar5 == ppuVar4) {
    (*(code *)ppuVar5[5])();
    iVar6 = *(int *)(param_1 + 0x454);
    iVar2 = *(int *)(iVar6 + 0x14);
  }
  else {
    ppuVar1 = &PTR_PTR_c06d0530;
    if (ppuVar4 != &PTR_PTR_c06d0530) {
      do {
        if (ppuVar5 == ppuVar1) {
          puVar3 = *(uint **)(iVar6 + 4);
          if (-1 < (int)(*puVar3 << 0x1e)) {
            disableIRQinterrupts();
            *puVar3 = *puVar3 | 2;
            iVar6 = *(int *)(param_1 + 0x454);
            iVar2 = *(int *)(iVar6 + 0x14);
            goto joined_r0xc0434140;
          }
          break;
        }
        ppuVar1 = (undefined **)*ppuVar1;
      } while (ppuVar1 != (undefined **)0x0 && ppuVar4 != ppuVar1);
    }
    iVar2 = *(int *)(iVar6 + 0x14);
  }
joined_r0xc0434140:
  if (iVar2 != 1) {
    return;
  }
  if (**(int **)(iVar6 + 4) << 0x1e < 0) {
    *(uint *)(param_1 + 0x468) = *(uint *)(param_1 + 0x468) | 1;
  }
  return;
}
