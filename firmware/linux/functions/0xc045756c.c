// 功能：获取 cgroup 引用：检查 cgroup/css 状态，异常时发出告警，再以原子或受保护方式递增 css 引用计数。
// 名称：cgroup_get
// 地址：0xc045756c
// 组件：Linux
// 反编译器：Ghidra 12.2

void cgroup_get(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  iVar2 = *(int *)(param_1 + 0x3c);
  if ((-1 < iVar2 << 0x1e) && (DAT_c083473d == '\0')) {
    DAT_c083473d = '\x01';
    warn_slowpath_null("kernel/cgroup.c",0x1ec);
    iVar2 = *(int *)(param_1 + 0x3c);
  }
  if (-1 < iVar2 << 0x1f) {
    piVar3 = *(int **)(param_1 + 0xc);
    if (((uint)piVar3 & 3) == 0) {
      disableIRQinterrupts();
      *piVar3 = *piVar3 + 1;
    }
    else {
      piVar3 = (int *)(param_1 + 8);
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *piVar3 + 1;
    }
  }
  return;
}
