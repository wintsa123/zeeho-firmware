// 功能：cgroup 超级块销毁：查找 cgroup 根并释放或终止其 percpu_ref，处理 cgroup namespace 关联后调用 kernfs_kill_sb。
// 名称：cgroup_kill_sb
// 地址：0xc04568f4
// 组件：Linux
// 反编译器：Ghidra 12.2

void cgroup_kill_sb(undefined4 param_1)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  uint extraout_r1;
  int iVar4;
  undefined1 *puVar5;
  byte in_Q;

  piVar2 = (int *)kernfs_root_from_sb();
  puVar5 = *(undefined1 **)(*(int *)(*piVar2 + 0x40) + 0xa8);
  uVar3 = (uint)(puVar5 + 0x40 != *(undefined1 **)(puVar5 + 0x40));
  if (puVar5 == &DAT_c0841108) {
    uVar3 = 1;
  }
  if (uVar3 == 0) {
    percpu_ref_kill_and_confirm(puVar5 + 0x18);
    kernfs_kill_sb(param_1);
    return;
  }
  if (-1 < *(int *)(puVar5 + 0x4c) << 0x1f) {
    piVar2 = *(int **)(puVar5 + 0x1c);
    if (((uint)piVar2 & 3) == 0) {
      uVar3 = (uint)(byte)((((uint)piVar2 & 4) != 0) << 2 | 8U |
                           SBORROW4((int)puVar5,-0x3f7beef8) << 1 | in_Q) << 0x1b;
      disableIRQinterrupts();
      *piVar2 = *piVar2 + -1;
    }
    else {
      piVar2 = (int *)(puVar5 + 0x18);
      HintPreloadData(piVar2);
      do {
        ExclusiveAccess(piVar2);
        iVar4 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar4 + -1;
      uVar3 = 0;
      if (iVar4 + -1 == 0) {
        (**(code **)(puVar5 + 0x20))();
        uVar3 = extraout_r1;
      }
    }
  }
  kernfs_kill_sb(param_1,uVar3);
  return;
}
