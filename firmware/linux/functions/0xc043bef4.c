// 功能：解冻进程：恢复 oom_killer 与 usermodehelper、thaw_workqueues，唤醒冻结的 workqueue，遍历任务调用 __thaw_task 并用 schedule 等待全部恢复。
// 名称：thaw_processes
// 地址：0xc043bef4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thaw_processes(void)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined1 auStack_98 [128];

  piVar6 = *(int **)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc);
  iVar2 = _DAT_c083fdc0;
  if (DAT_c083fdbd != '\0') {
    HintPreloadData(0xc083fdc0);
    do {
      ExclusiveAccess(0xc083fdc0);
      bVar1 = (bool)hasExclusiveAccess(0xc083fdc0);
      iVar2 = _DAT_c083fdc0 + -1;
    } while (!bVar1);
  }
  _DAT_c083fdc0 = iVar2;
  DAT_c083fdbd = 0;
  DAT_c083fdbc = 0;
  oom_killer_enable();
  printk(&DAT_c074ed8c);
  __usermodehelper_set_disable_depth(1);
  thaw_workqueues();
  cpuset_wait_for_hotplug();
  puVar5 = (undefined4 *)(DAT_c0803ee0 + -0x170);
  if (puVar5 != &DAT_c0803d70) {
    do {
      piVar3 = *(int **)(puVar5[0xce] + 0xc);
      if (piVar3 != (int *)(puVar5[0xce] + 0xc)) {
        do {
          if ((piVar6 != piVar3 + -0x92) && (piVar3[-0x8f] < 0)) {
            warn_slowpath_null("kernel/power/process.c",0xd1);
          }
          __thaw_task(piVar3 + -0x92);
          piVar3 = (int *)*piVar3;
        } while (piVar3 != (int *)(puVar5[0xce] + 0xc));
      }
      puVar5 = (undefined4 *)(puVar5[0x5c] + -0x170);
    } while (puVar5 != &DAT_c0803d70);
  }
  uVar4 = piVar6[3];
  if (-1 < (int)uVar4) {
    warn_slowpath_null("kernel/power/process.c",0xd6);
    uVar4 = piVar6[3];
  }
  piVar6[3] = uVar4 & 0x7fffffff;
  __usermodehelper_set_disable_depth(0);
  schedule();
  printk(&DAT_c074edbc);
  return;
}
