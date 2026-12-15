// 功能：执行网卡自检：通过 get_sset_count 获取测试数，拷贝 ethtool_test 请求，分配并清零数据缓冲，调用驱动 self_test，成功后回写 flags 与数据。
// 名称：ethtool_self_test
// 地址：0xc062b1ec
// 组件：Linux
// 反编译器：Ghidra 12.2

int ethtool_self_test(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r1;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  int iVar9;
  undefined8 uVar10;
  undefined1 auStack_30 [12];
  int iStack_24;
  undefined1 auStack_20 [4];

  puVar8 = auStack_30;
  iVar9 = *(int *)(param_1 + 0x134);
  if ((*(int *)(iVar9 + 0x50) == 0) || (*(code **)(iVar9 + 0x70) == (code *)0x0)) {
    return -0x5f;
  }
  iVar1 = (**(code **)(iVar9 + 0x70))(param_1,0);
  if (iVar1 < 0) {
    return iVar1;
  }
  if (iVar1 == 0) {
    warn_slowpath_null("net/core/ethtool.c",0x6f3);
  }
  uVar6 = *(uint *)(((uint)auStack_30 & 0xffffe000) + 8);
  if (param_2 < 0xfffffff0 && param_2 + 0x10 <= uVar6) {
    uVar6 = 0;
  }
  if (uVar6 != 0) {
    iVar2 = 0x10;
LAB_c062b2e4:
    __memzero(puVar8,iVar2);
    return -0xe;
  }
  iVar2 = arm_copy_from_user(auStack_30,param_2,0x10);
  puVar8 = auStack_20 + -iVar2;
  if (iVar2 != 0) goto LAB_c062b2e4;
  iStack_24 = iVar1;
  iVar1 = __kmalloc(iVar1 << 3,0x24200c0);
  if (iVar1 == 0) {
    return -0xc;
  }
  (**(code **)(iVar9 + 0x50))(param_1,auStack_30,iVar1);
  uVar6 = *(uint *)(((uint)auStack_30 & 0xffffe000) + 8);
  if (param_2 < 0xfffffff0 && param_2 + 0x10 <= uVar6) {
    uVar6 = 0;
  }
  uVar4 = extraout_r1;
  if (uVar6 == 0) {
    uVar10 = arm_copy_to_user(param_2,auStack_30,0x10);
    uVar4 = (undefined4)((ulonglong)uVar10 >> 0x20);
    if ((int)uVar10 == 0) {
      param_2 = param_2 + 0x10;
      uVar7 = *(uint *)(((uint)auStack_30 & 0xffffe000) + 8);
      uVar5 = iStack_24 * 8;
      uVar3 = param_2 + uVar5;
      uVar6 = uVar3;
      if (!CARRY4(param_2,uVar5)) {
        uVar6 = (uVar3 - uVar7) - 1;
      }
      uVar10 = CONCAT44(uVar6,uVar5);
      if (!CARRY4(param_2,uVar5) && uVar3 <= uVar7) {
        uVar7 = 0;
      }
      if (uVar7 == 0) {
        uVar10 = arm_copy_to_user(param_2,iVar1);
      }
      uVar4 = (undefined4)((ulonglong)uVar10 >> 0x20);
      if ((int)uVar10 == 0) {
        iVar9 = 0;
        goto LAB_c062b282;
      }
    }
  }
  iVar9 = -0xe;
LAB_c062b282:
  kfree(iVar1,uVar4);
  return iVar9;
}
