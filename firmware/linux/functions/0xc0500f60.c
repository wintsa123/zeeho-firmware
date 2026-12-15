// 功能：KEYCTL_CHOWN 实现：查找 key 并按 uid/gid/owner/capable 校验修改权限，写锁下更新 uid/gid，调整新旧 key_user 的 qnkeys 计数与 keyring 配额。
// 名称：keyctl_chown_key.part.0
// 地址：0xc0500f60
// 组件：Linux
// 反编译器：Ghidra 12.2

uint keyctl_chown_key_part_0(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;

  uVar2 = lookup_user_key(param_1,3,0x20);
  if (0xfffff000 < uVar2) {
    return uVar2;
  }
  uVar2 = uVar2 & 0xfffffffe;
  iVar7 = uVar2 + 0x14;
  down_write(iVar7);
  iVar3 = capable(0x15);
  if (iVar3 == 0) {
    if (param_2 == -1) {
      if (param_3 == -1) {
LAB_c050112a:
        up_write(iVar7);
        key_put(uVar2);
        return 0;
      }
      if ((param_3 == *(int *)(uVar2 + 0x34)) || (iVar3 = in_group_p(param_3), iVar3 != 0))
      goto LAB_c05010ea;
LAB_c0501114:
      up_write(iVar7);
      key_put(uVar2);
      return 0xfffffff3;
    }
    iVar3 = *(int *)(uVar2 + 0x30);
    if (param_2 != iVar3) goto LAB_c0501114;
    if (param_3 == -1) goto LAB_c050112a;
    if (param_3 != *(int *)(uVar2 + 0x34)) {
      iVar3 = in_group_p(param_3);
      if (iVar3 == 0) goto LAB_c0501114;
      iVar3 = *(int *)(uVar2 + 0x30);
    }
    if (param_2 == iVar3) goto LAB_c05010ea;
  }
  else if ((param_2 == -1) || (param_2 == *(int *)(uVar2 + 0x30))) {
    if (param_3 == -1) goto LAB_c050112a;
LAB_c05010ea:
    *(int *)(uVar2 + 0x34) = param_3;
    up_write(iVar7);
    key_put(uVar2);
    return 0;
  }
  iVar3 = key_user_lookup(param_2);
  if (iVar3 == 0) {
    up_write(iVar7);
    key_put(uVar2);
    return 0xfffffff4;
  }
  if (*(int *)(uVar2 + 0x44) << 0x1d < 0) {
    if (param_2 == 0) {
      uVar4 = 1000000;
      uVar9 = 25000000;
    }
    else {
      uVar4 = 200;
      uVar9 = 20000;
    }
    uVar6 = *(int *)(iVar3 + 0x28) + 1;
    if ((uVar4 <= uVar6) ||
       (iVar8 = *(int *)(iVar3 + 0x2c), uVar4 = (uint)*(ushort *)(uVar2 + 0x3c) + iVar8,
       uVar9 <= uVar4 || (int)uVar4 < iVar8)) {
      up_write(iVar7);
      key_put(uVar2);
      uVar2 = 0xffffff86;
      iVar8 = iVar3;
      goto LAB_c05010ce;
    }
    *(uint *)(iVar3 + 0x28) = uVar6;
    *(uint *)(iVar3 + 0x2c) = (uint)*(ushort *)(uVar2 + 0x3c) + iVar8;
    *(int *)(*(int *)(uVar2 + 0x20) + 0x28) = *(int *)(*(int *)(uVar2 + 0x20) + 0x28) + -1;
    *(uint *)(*(int *)(uVar2 + 0x20) + 0x2c) =
         *(int *)(*(int *)(uVar2 + 0x20) + 0x2c) - (uint)*(ushort *)(uVar2 + 0x3c);
  }
  piVar5 = (int *)(*(int *)(uVar2 + 0x20) + 0x1c);
  HintPreloadData(piVar5);
  do {
    ExclusiveAccess(piVar5);
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = *piVar5 + -1;
  piVar5 = (int *)(iVar3 + 0x1c);
  HintPreloadData(piVar5);
  do {
    ExclusiveAccess(piVar5);
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = *piVar5 + 1;
  if (*(short *)(uVar2 + 0x40) != 0) {
    piVar5 = (int *)(*(int *)(uVar2 + 0x20) + 0x20);
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + -1;
    piVar5 = (int *)(iVar3 + 0x20);
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
  }
  iVar8 = *(int *)(uVar2 + 0x20);
  if (param_3 != -1) {
    *(int *)(uVar2 + 0x34) = param_3;
  }
  *(int *)(uVar2 + 0x30) = param_2;
  *(int *)(uVar2 + 0x20) = iVar3;
  up_write(iVar7);
  key_put(uVar2);
  if (iVar8 == 0) {
    return 0;
  }
  uVar2 = 0;
LAB_c05010ce:
  key_user_put(iVar8);
  return uVar2;
}
