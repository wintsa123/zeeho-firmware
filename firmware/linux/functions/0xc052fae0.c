// 功能：释放 kobject 引用，计数归零时发送 uevent、移除 sysfs 并调用 release 回调
// 名称：kobject_put
// 地址：0xc052fae0
// 组件：Linux
// 反编译器：Ghidra 12.2

void kobject_put(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  code *pcVar5;
  undefined4 *puVar6;

  if (param_1 == (int *)0x0) {
    return;
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 8) << 0x1f)) {
    warn_slowpath_fmt("lib/kobject.c",0x2b1,&DAT_c076182c,*param_1,param_1);
  }
  piVar3 = param_1 + 7;
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    uVar4 = (uint)*(byte *)(param_1 + 8);
    puVar6 = (undefined4 *)param_1[5];
    iVar2 = *param_1;
    if ((uVar4 & 0xc) == 4) {
      kobject_uevent(param_1,1);
      uVar4 = (uint)*(byte *)(param_1 + 8);
    }
    if ((int)(uVar4 << 0x1e) < 0) {
      kobject_del_part_0(param_1);
    }
    if ((puVar6 != (undefined4 *)0x0) && (pcVar5 = (code *)*puVar6, pcVar5 != (code *)0x0)) {
      (*pcVar5)(param_1);
    }
    if (iVar2 != 0) {
      kfree_const(iVar2);
      return;
    }
  }
  return;
}
