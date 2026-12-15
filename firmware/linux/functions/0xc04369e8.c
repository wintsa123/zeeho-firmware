// 功能：判断唤醒的任务是否应抢占当前实体：比较两者 vruntime 差值，若超过按权重折算的唤醒粒度则返回 1，否则 0（-1 表示同一实体）。
// 名称：wakeup_preempt_entity
// 地址：0xc04369e8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 wakeup_preempt_entity(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;

  uVar3 = *(uint *)(param_1 + 0x30);
  uVar4 = param_2[0xc];
  iVar5 = (*(int *)(param_1 + 0x34) - param_2[0xd]) - (uint)(uVar3 < uVar4);
  if (iVar5 < (int)(uint)(uVar3 == uVar4)) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar2 = DAT_c0809da4;
    if (*param_2 != 0x400) {
      uVar2 = __calc_delta(DAT_c0809da4,0,0x400,param_2,param_4);
    }
    bVar6 = uVar2 < uVar3 - uVar4;
    if ((int)(-(uint)bVar6 - iVar5) < 0 == (SBORROW4(0,iVar5) != SBORROW4(-iVar5,(uint)bVar6))) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}
