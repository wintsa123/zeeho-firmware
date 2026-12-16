// 功能：关闭网络设备调度器：遍历各发送队列销毁 qdisc_sleeping 并替换为 noop，销毁设备根 qdisc 并置 noop，检测看门狗定时器是否仍挂起并打印告警。
// 名称：dev_shutdown
// 地址：0xc063e1e8
// 组件：Linux
// 反编译器：Ghidra 12.2

void dev_shutdown(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  uVar1 = *(uint *)(param_1 + 0x22c);
  if (uVar1 != 0) {
    iVar3 = 0;
    uVar4 = 0;
    do {
      iVar2 = *(int *)(param_1 + 0x228) + iVar3;
      if (*(int *)(iVar2 + 8) != 0) {
        *(undefined **)(iVar2 + 4) = &DAT_c082f7b0;
        *(undefined **)(iVar2 + 8) = &DAT_c082f7b0;
        qdisc_destroy();
        uVar1 = *(uint *)(param_1 + 0x22c);
      }
      uVar4 = uVar4 + 1;
      iVar3 = iVar3 + 0x78;
    } while (uVar4 < uVar1);
  }
  iVar3 = *(int *)(param_1 + 0x1f8);
  if ((iVar3 != 0) && (*(int *)(iVar3 + 8) != 0)) {
    *(undefined **)(iVar3 + 4) = &DAT_c082f7b0;
    *(undefined **)(iVar3 + 8) = &DAT_c082f7b0;
    qdisc_destroy();
  }
  qdisc_destroy(*(undefined4 *)(param_1 + 0x234));
  *(undefined **)(param_1 + 0x234) = &DAT_c082f7b0;
  if (*(int *)(param_1 + 0x288) == 0) {
    return;
  }
  warn_slowpath_null("net/sched/sch_generic.c",0x3dd);
  return;
}
