// 功能：从目录对应的 kernfs 节点获取 cgroup 的指定子系统 css：确认 inode/dentry 属 cgroupfs，取 cgroup 下的目标 css 并原子递增引用，同时检查在线状态。
// 名称：css_tryget_online_from_dir
// 地址：0xc045b1d8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 css_tryget_online_from_dir(int param_1,int param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  int *piVar4;
  int iVar5;
  bool bVar6;
  byte in_Q;

  iVar1 = kernfs_node_from_dentry();
  puVar3 = *(undefined **)(*(int *)(param_1 + 0x5c) + 0x20);
  puVar2 = &DAT_c081764c;
  if (((puVar3 != &DAT_c0817630 && puVar3 != &DAT_c081764c) || (iVar1 == 0)) ||
     ((*(ushort *)(iVar1 + 0x44) & 0xf) != 1)) {
    return 0xc081764cfffffff7;
  }
  iVar1 = *(int *)(iVar1 + 0x40);
  if (iVar1 != 0) {
    bVar6 = false;
    if (param_2 != 0) {
      bVar6 = SCARRY4(*(int *)(param_2 + 0x44),0x23);
      iVar1 = *(int *)(iVar1 + (*(int *)(param_2 + 0x44) + 0x23) * 4);
      if (iVar1 == 0) goto LAB_c045b24a;
    }
    puVar2 = (undefined *)(*(int *)(iVar1 + 0x3c) << 0x1f);
    if ((int)puVar2 < 0) goto LAB_c045b21e;
    piVar4 = *(int **)(iVar1 + 0xc);
    if (((uint)piVar4 & 3) == 0) {
      puVar2 = (undefined *)
               ((uint)(byte)((((uint)piVar4 & 4) != 0) << 2 | 8U | bVar6 << 1 | in_Q) << 0x1b);
      disableIRQinterrupts();
      *piVar4 = *piVar4 + 1;
      goto LAB_c045b21e;
    }
    if ((*(uint *)(iVar1 + 0xc) & 2) != 0) {
      iVar1 = -2;
      goto LAB_c045b21e;
    }
    piVar4 = (int *)(iVar1 + 8);
    puVar2 = (undefined *)0x1;
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      iVar5 = *piVar4;
      if (iVar5 == 0) goto LAB_c045b246;
      bVar6 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar6);
    *piVar4 = iVar5 + 1;
LAB_c045b246:
    if (iVar5 != 0) goto LAB_c045b21e;
  }
LAB_c045b24a:
  iVar1 = -2;
LAB_c045b21e:
  return CONCAT44(puVar2,iVar1);
}
