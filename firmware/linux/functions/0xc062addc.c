// 功能：读取 RSS 重定向表：通过驱动 get_rxfh_indir_size 取表长，拷贝用户命令并分配数组、调用 get_rxfh_indir 后回写。
// 名称：ethtool_get_rxfh_indir
// 地址：0xc062addc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ethtool_get_rxfh_indir(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  undefined4 uVar9;
  longlong lVar10;
  undefined8 uVar11;
  uint uStack_20;
  uint auStack_1c [2];

  puVar7 = &uStack_20;
  pcVar3 = *(code **)(*(int *)(param_1 + 0x134) + 0x88);
  if (((pcVar3 == (code *)0x0) || (*(int *)(*(int *)(param_1 + 0x134) + 0x8c) == 0)) ||
     (auStack_1c[0] = (*pcVar3)(), auStack_1c[0] == 0)) {
    return 0xffffffa1;
  }
  uVar8 = param_2 + 4;
  uVar5 = *(uint *)(((uint)&uStack_20 & 0xffffe000) + 8);
  if (uVar8 < 0xfffffffc && param_2 + 8U <= uVar5) {
    uVar5 = 0;
  }
  if (uVar5 == 0) {
    iVar1 = arm_copy_from_user(&uStack_20,uVar8,4);
    puVar7 = (uint *)((int)auStack_1c - iVar1);
    if (iVar1 == 0) {
      uVar5 = *(uint *)(((uint)&uStack_20 & 0xffffe000) + 8);
      if (uVar8 < 0xfffffffc && param_2 + 8U <= uVar5) {
        uVar5 = 0;
      }
      if (uVar5 != 0) {
        return 0xfffffff2;
      }
      iVar1 = arm_copy_to_user(uVar8,auStack_1c);
      if (iVar1 != 0) {
        return 0xfffffff2;
      }
      if (uStack_20 < auStack_1c[0]) {
        if (uStack_20 == 0) {
          uVar9 = 0;
        }
        else {
          uVar9 = 0xffffffea;
        }
        return uVar9;
      }
      if ((auStack_1c[0] >> 0x1e != 0) ||
         (iVar1 = __kmalloc(auStack_1c[0] << 2,0x24280c0), iVar1 == 0)) {
        return 0xfffffff4;
      }
      lVar10 = (**(code **)(*(int *)(param_1 + 0x134) + 0x8c))(param_1,iVar1,0);
      if ((int)lVar10 == 0) {
        uVar8 = param_2 + 8;
        uVar4 = auStack_1c[0] * 4;
        uVar6 = *(uint *)(((uint)&uStack_20 & 0xffffe000) + 8);
        uVar2 = uVar8 + uVar4;
        uVar5 = uVar2;
        if (!CARRY4(uVar8,uVar4)) {
          uVar5 = (uVar2 - uVar6) - 1;
        }
        uVar11 = CONCAT44(uVar5,uVar4);
        if (!CARRY4(uVar8,uVar4) && uVar2 <= uVar6) {
          uVar6 = 0;
        }
        if (uVar6 == 0) {
          uVar11 = arm_copy_to_user(uVar8,iVar1);
        }
        uVar5 = (uint)((ulonglong)uVar11 >> 0x20);
        lVar10 = (ulonglong)uVar5 << 0x20;
        if ((int)uVar11 != 0) {
          lVar10 = CONCAT44(uVar5,0xfffffff2);
        }
      }
      kfree(iVar1,(int)((ulonglong)lVar10 >> 0x20));
      return (int)lVar10;
    }
  }
  else {
    iVar1 = 4;
  }
  __memzero(puVar7,iVar1);
  return 0xfffffff2;
}
