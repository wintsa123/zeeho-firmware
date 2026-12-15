// 功能：初始化 fork 出的新任务的调度状态：清零各调度字段，调用 init_dl_task_timer 与 init_entity_runnable_average，继承父任务静态优先级、初始化 se 并设置 sched_class 指针，优先级非法时返回 -EINVAL。
// 名称：sched_fork
// 地址：0xc04342cc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sched_fork(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined **ppuVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 auStack_98 [128];

  param_2[0x11] = param_2 + 0x11;
  param_2[0x12] = param_2 + 0x11;
  param_2[0x2e] = param_2 + 0x2e;
  param_2[5] = 0;
  param_2[0x13] = 0;
  param_2[0x20] = 0;
  param_2[0x14] = 0;
  param_2[0x15] = 0;
  param_2[0x16] = 0;
  param_2[0x17] = 0;
  param_2[0x1a] = 0;
  param_2[0x1b] = 0;
  param_2[0x1c] = 0;
  param_2[0x1d] = 0;
  param_2[0x18] = 0;
  param_2[0x19] = 0;
  init_dl_task_timer();
  param_2[0x22] = param_2 + 0x22;
  uVar2 = DAT_c0809e04;
  *param_2 = 0x800;
  param_2[0x32] = 0;
  param_2[0x33] = 0;
  param_2[0x26] = uVar2;
  param_2[0x27] = 0;
  param_2[0x34] = 0;
  param_2[0x35] = 0;
  param_2[0x36] = 0;
  param_2[0x37] = 0;
  param_2[0x40] = 0;
  param_2[0x38] = 0;
  param_2[0x39] = 0;
  param_2[0x3a] = 0;
  param_2[0x3b] = 0;
  param_2[0x41] = 0;
  param_2[0x43] = 0;
  param_2[0x24] = 0;
  param_2[0x23] = param_2 + 0x22;
  iVar3 = *(int *)(*(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc) + 0x20);
  param_2[6] = iVar3;
  if ((int)((uint)*(byte *)(param_2 + 0x6c) << 0x1f) < 0) {
    iVar5 = param_2[0x50];
    if ((iVar5 == 6) || (iVar5 - 1U < 2)) {
      param_2[0x50] = 0;
      param_2[9] = 0;
      *(byte *)(param_2 + 0x6c) = *(byte *)(param_2 + 0x6c) & 0xfe;
      ppuVar4 = (undefined **)&DAT_c06d043c;
      param_2[7] = 0x78;
      param_2[8] = 0x78;
      param_2[6] = 0x78;
      param_2[0xc] = 0x400;
      param_2[0xd] = 0x400000;
      goto LAB_c0434384;
    }
    iVar3 = param_2[7];
    if (iVar3 + -0x78 < 0) {
      iVar3 = 0x78;
      iVar1 = 0x14;
      param_2[7] = 0x78;
    }
    else {
      iVar1 = iVar3 + -100;
    }
    param_2[8] = iVar3;
    param_2[6] = iVar3;
    if (iVar5 == 5) {
      uVar6 = 0x55555555;
      uVar2 = 3;
    }
    else {
      uVar2 = *(undefined4 *)(&DAT_c06d0288 + iVar1 * 4);
      uVar6 = *(undefined4 *)(&DAT_c06d0328 + iVar1 * 4);
    }
    param_2[0xc] = uVar2;
    param_2[0xd] = uVar6;
    *(byte *)(param_2 + 0x6c) = *(byte *)(param_2 + 0x6c) & 0xfe;
  }
  if (iVar3 < 0) {
    return 0xfffffff5;
  }
  ppuVar4 = &PTR_DAT_c06d04a0;
  if (99 < iVar3) {
    ppuVar4 = (undefined **)&DAT_c06d043c;
  }
LAB_c0434384:
  param_2[10] = ppuVar4;
  init_entity_runnable_average(param_2 + 0xc);
  disableIRQinterrupts();
  iVar3 = param_2[0x2c];
  param_2[0x20] = **(undefined4 **)(iVar3 + 0x6c);
  param_2[0x1f] = **(undefined4 **)(iVar3 + 0x68);
  param_2[0x2a] = **(undefined4 **)(iVar3 + 0x78);
  param_2[0x29] = **(undefined4 **)(iVar3 + 0x74);
  if (*(code **)(param_2[10] + 0x28) != (code *)0x0) {
    (**(code **)(param_2[10] + 0x28))(param_2);
  }
  if (DAT_c08008dc != 0) {
    __memzero(param_2 + 0x54,0x20);
  }
  *(undefined4 *)(param_2[1] + 4) = 0;
  return 0;
}
