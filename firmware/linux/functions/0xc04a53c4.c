// 功能：克隆 mount：分配新 vfsmount、复制 mnt_flags/ops/devname，处理共享组 id 或保留原有组号，引用超级块与根 dentry，并按 flags（CL_EXPIRE/CL_SLAVE/CL_PRIVATE 等）调整传播关系。
// 名称：clone_mnt
// 地址：0xc04a53c4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int clone_mnt(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  uint unaff_r10;
  bool bVar7;

  iVar6 = *(int *)(param_1 + 0x14);
  iVar1 = alloc_vfsmnt(*(undefined4 *)(param_1 + 0x44));
  if (iVar1 == 0) {
    return -0xc;
  }
  if ((param_3 & 0x32) == 0) {
    iVar2 = *(int *)(param_1 + 0x98);
    *(int *)(iVar1 + 0x98) = iVar2;
    if (((param_3 & 8) == 0) || (iVar2 != 0)) goto LAB_c04a53fe;
  }
  else {
    *(undefined4 *)(iVar1 + 0x98) = 0;
    if ((param_3 & 8) == 0) goto LAB_c04a53fe;
  }
  iVar2 = mnt_alloc_group_id(iVar1);
  unaff_r10 = 0;
  if (iVar2 != 0) {
    mnt_free_id(iVar1);
    free_vfsmnt(iVar1);
    return iVar2;
  }
LAB_c04a53fe:
  bVar7 = -1 < (int)(param_3 << 0x19);
  if (bVar7) {
    unaff_r10 = param_3 & 1;
  }
  uVar3 = *(uint *)(param_1 + 0x18) & 0xfbffbdff;
  if (bVar7) {
    *(uint *)(iVar1 + 0x18) = uVar3;
  }
  else {
    if ((int)(*(uint *)(param_1 + 0x18) << 0x19) < 0) {
      uVar3 = uVar3 | 0x440000;
    }
    else {
      uVar3 = uVar3 | 0x40000;
    }
    *(uint *)(iVar1 + 0x18) = uVar3;
    if ((int)(uVar3 << 0x1e) < 0) {
      uVar3 = uVar3 | 0x200000;
      *(uint *)(iVar1 + 0x18) = uVar3;
    }
    if ((int)(uVar3 << 0x1f) < 0) {
      uVar3 = uVar3 | 0x100000;
      *(uint *)(iVar1 + 0x18) = uVar3;
    }
    if ((int)(uVar3 << 0x1d) < 0) {
      *(uint *)(iVar1 + 0x18) = uVar3 | 0x80000;
    }
    unaff_r10 = param_3 & 1;
    if ((unaff_r10 == 0) || ((int *)(param_1 + 0x50) == *(int **)(param_1 + 0x50))) {
      *(uint *)(iVar1 + 0x18) = *(uint *)(iVar1 + 0x18) | 0x800000;
    }
  }
  piVar4 = (int *)(iVar6 + 0x54);
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    bVar7 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar7);
  *piVar4 = *piVar4 + 1;
  *(int *)(iVar1 + 0x14) = iVar6;
  if (param_2 != 0) {
    lockref_get(param_2 + 0x54);
  }
  *(int *)(iVar1 + 0xc) = param_2;
  *(int *)(iVar1 + 0x10) = param_2;
  *(int *)(iVar1 + 8) = iVar1;
  _DAT_c08448ac = _DAT_c08448ac + 1;
  piVar4 = *(int **)(iVar6 + 0x68);
  *(int *)(iVar6 + 0x68) = iVar1 + 0x3c;
  *(int *)(iVar1 + 0x3c) = iVar6 + 100;
  *(int **)(iVar1 + 0x40) = piVar4;
  *piVar4 = iVar1 + 0x3c;
  _DAT_c08448ac = _DAT_c08448ac + 1;
  if (((int)(param_3 << 0x1e) < 0) ||
     (((int)(param_3 << 0x1a) < 0 && (*(int *)(param_1 + 0x18) << 0x13 < 0)))) {
    iVar6 = *(int *)(param_1 + 0x60);
    *(int *)(iVar6 + 4) = iVar1 + 0x68;
    *(int *)(iVar1 + 0x68) = iVar6;
    *(int **)(iVar1 + 0x6c) = (int *)(param_1 + 0x60);
    *(int *)(param_1 + 0x60) = iVar1 + 0x68;
    *(int *)(iVar1 + 0x70) = param_1;
    *(uint *)(iVar1 + 0x18) = *(uint *)(iVar1 + 0x18) & 0xffffefff;
  }
  else if (-1 < (int)(param_3 << 0x1b)) {
    if (((param_3 & 8) != 0) || (*(int *)(param_1 + 0x18) << 0x13 < 0)) {
      iVar6 = *(int *)(param_1 + 0x58);
      *(int *)(iVar6 + 4) = iVar1 + 0x58;
      *(int *)(iVar1 + 0x58) = iVar6;
      *(int **)(iVar1 + 0x5c) = (int *)(param_1 + 0x58);
      *(int *)(param_1 + 0x58) = iVar1 + 0x58;
    }
    uVar5 = 0;
    if (*(int *)(param_1 + 0x70) != 0) {
      iVar6 = *(int *)(param_1 + 0x68);
      *(int *)(iVar6 + 4) = iVar1 + 0x68;
      *(int *)(iVar1 + 0x68) = iVar6;
      *(int **)(iVar1 + 0x6c) = (int *)(param_1 + 0x68);
      uVar5 = *(undefined4 *)(param_1 + 0x70);
      *(int *)(param_1 + 0x68) = iVar1 + 0x68;
    }
    *(undefined4 *)(iVar1 + 0x70) = uVar5;
  }
  if ((param_3 & 8) != 0) {
    *(uint *)(iVar1 + 0x18) = *(uint *)(iVar1 + 0x18) & 0xffffdfff | 0x1000;
  }
  if ((unaff_r10 != 0) && (param_1 + 0x50 != *(int *)(param_1 + 0x50))) {
    iVar6 = *(int *)(param_1 + 0x50);
    *(int *)(iVar6 + 4) = iVar1 + 0x50;
    *(int *)(iVar1 + 0x50) = iVar6;
    *(int *)(iVar1 + 0x54) = param_1 + 0x50;
    *(int *)(param_1 + 0x50) = iVar1 + 0x50;
  }
  return iVar1;
}
