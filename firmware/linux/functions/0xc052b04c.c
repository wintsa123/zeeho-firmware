// 功能：停用 blkcg 策略：bypass 队列后遍历所有 blkg，释放并清空该策略的 pd 指针，最后 bypass_end。
// 名称：blkcg_deactivate_policy
// 地址：0xc052b04c
// 组件：Linux
// 反编译器：Ghidra 12.2

void blkcg_deactivate_policy(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  char cVar6;

  if (param_2 == (uint *)0x0) {
    return;
  }
  uVar1 = *param_2;
  iVar5 = param_1 + 0x2e0;
  uVar2 = uVar1 & ~((int)uVar1 >> 0x20);
  if ((int)uVar1 < 0) {
    uVar2 = uVar1 + 0x1f;
  }
  uVar2 = *(uint *)(iVar5 + ((int)uVar2 >> 5) * 4) >> (uVar1 & 0x1f);
  cVar6 = (uVar2 & 2) != 0;
  if (-1 < (int)(uVar2 << 0x1f)) {
    return;
  }
  blk_queue_bypass_start();
  disableIRQinterrupts();
  uVar1 = *param_2;
  uVar2 = uVar1 + 0x1f & (int)uVar1 >> 0x20;
  if (cVar6 == '\0') {
    uVar2 = uVar1;
  }
  uVar3 = uVar1 & 0x1f;
  if (-1 < (int)-uVar1) {
    uVar3 = -(-uVar1 & 0x1f);
  }
  *(uint *)(iVar5 + ((int)uVar2 >> 5) * 4) =
       *(uint *)(iVar5 + ((int)uVar2 >> 5) * 4) & ~(1 << (uVar3 & 0xff));
  for (piVar4 = *(int **)(param_1 + 0x2e8); (int *)(param_1 + 0x2e8) != piVar4;
      piVar4 = (int *)*piVar4) {
    iVar5 = piVar4[*param_2 + 0x35];
    if (iVar5 != 0) {
      if ((code *)param_2[10] != (code *)0x0) {
        (*(code *)param_2[10])(iVar5);
        iVar5 = piVar4[*param_2 + 0x35];
      }
      (*(code *)param_2[0xb])(iVar5);
      piVar4[*param_2 + 0x35] = 0;
    }
  }
  enableIRQinterrupts();
  blk_queue_bypass_end(param_1);
  return;
}
