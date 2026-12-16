// 功能：实现 sched_setscheduler 系统调用：用 arm_copy_from_user 复制用户 param，按 pid 查找任务（0 表示当前），调用 _sched_setscheduler 并清理栈上临时数据。
// 名称：do_sched_setscheduler
// 地址：0xc043398c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 do_sched_setscheduler(uint param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [4];

  uVar5 = param_1 >> 0x1f;
  if (param_3 == 0) {
    uVar5 = 1;
  }
  if (uVar5 != 0) {
    return 0xffffffea;
  }
  puVar6 = *(undefined1 **)(((uint)auStack_18 & 0xffffe000) + 8);
  puVar3 = (undefined1 *)(param_3 + 4);
  puVar4 = puVar3;
  if (param_3 < 0xfffffffc) {
    puVar4 = puVar3 + (-1 - (int)puVar6);
  }
  if (param_3 < 0xfffffffc && puVar3 <= puVar6) {
    puVar6 = (undefined1 *)0x0;
  }
  if (puVar6 == (undefined1 *)0x0) {
    iVar1 = arm_copy_from_user(auStack_14);
    puVar4 = auStack_14;
    puVar3 = puVar4 + (4 - iVar1);
    if (iVar1 == 0) {
      if (param_1 == 0) {
        iVar1 = find_process_by_pid_part_0();
      }
      else {
        iVar1 = find_task_by_vpid(param_1);
      }
      if (iVar1 == 0) {
        return 0xfffffffd;
      }
      uVar2 = _sched_setscheduler(iVar1,param_2,auStack_14,1);
      return uVar2;
    }
  }
  else {
    puVar3 = auStack_14;
    iVar1 = 4;
  }
  __memzero(puVar3,iVar1,puVar4);
  return 0xfffffff2;
}
