// 功能：设置完整 RSS 配置：读取当前 indir_size/key_size，拷贝用户 hash/key/indir 参数，分配缓冲并校验重定向表后调用驱动 set_rxfh。
// 名称：ethtool_set_rxfh
// 地址：0xc062b810
// 组件：Linux
// 反编译器：Ghidra 12.2

int ethtool_set_rxfh(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 extraout_r1;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined1 auStack_108 [4];
  uint uStack_104;
  undefined1 auStack_100 [4];
  int iStack_fc;
  int iStack_f8;
  uint uStack_f4;
  uint uStack_f0;
  int iStack_ec;
  undefined4 auStack_e8 [2];
  undefined4 uStack_e0;

  iVar11 = *(int *)(param_1 + 0x134);
  if ((*(int *)(iVar11 + 0x74) == 0) || (*(int *)(iVar11 + 0x90) == 0)) {
    return -0x5f;
  }
  iVar1 = 0;
  if (*(code **)(iVar11 + 0x88) != (code *)0x0) {
    iVar1 = (**(code **)(iVar11 + 0x88))();
  }
  uVar2 = 0;
  if (*(code **)(iVar11 + 0x84) != (code *)0x0) {
    uVar2 = (**(code **)(iVar11 + 0x84))(param_1);
  }
  puVar8 = *(undefined1 **)(((uint)auStack_108 & 0xffffe000) + 8);
  puVar6 = (undefined1 *)(param_2 + 0x18);
  puVar7 = puVar6;
  if (param_2 < 0xffffffe8) {
    puVar7 = puVar6 + (-1 - (int)puVar8);
  }
  if (param_2 < 0xffffffe8 && puVar6 <= puVar8) {
    puVar8 = (undefined1 *)0x0;
  }
  if (puVar8 != (undefined1 *)0x0) {
    puVar6 = auStack_100;
    iVar3 = 0x18;
LAB_c062b9c2:
    __memzero(puVar6,iVar3,puVar7);
    return -0xe;
  }
  iVar3 = arm_copy_from_user(auStack_100,param_2,0x18);
  puVar7 = auStack_100;
  puVar6 = puVar7 + (0x18 - iVar3);
  if (iVar3 != 0) goto LAB_c062b9c2;
  if (((iStack_fc != 0 || iStack_ec != 0) || (uStack_f0 & 0xffffff00) != 0) ||
     ((iStack_f8 - 1U < 0xfffffffd || iStack_f8 == -2) && iStack_f8 != iVar1)) {
    return -0x16;
  }
  uVar5 = uStack_f4;
  if (uStack_f4 == 0) {
    if (iStack_f8 != -1) goto LAB_c062b8b4;
    if ((uStack_f0 & 0xff) == 0) {
      return -0x16;
    }
    uStack_104 = uStack_f4;
  }
  else {
    if (uStack_f4 != uVar2) {
      return -0x16;
    }
    if (iStack_f8 == -1) {
      uStack_104 = 0;
    }
    else {
LAB_c062b8b4:
      uStack_104 = iVar1 * 4;
      uVar5 = uStack_f4 + uStack_104;
    }
  }
  iVar3 = __kmalloc(uVar5,0x24280c0);
  if (iVar3 == 0) {
    return -0xc;
  }
  auStack_e8[0] = 0x2d;
  iVar4 = (**(code **)(iVar11 + 0x74))(param_1,auStack_e8,0);
  if (iVar4 != 0) goto LAB_c062b970;
  if (iStack_f8 - 1U < 0xfffffffd || iStack_f8 == -2) {
    iVar4 = ethtool_copy_validate_indir(iVar3,param_2 + 0x18,auStack_e8,iStack_f8);
    if (iVar4 != 0) goto LAB_c062b970;
LAB_c062b912:
    iVar4 = iVar3;
  }
  else {
    iVar4 = 0;
    if (iStack_f8 == 0) {
      if (iVar1 != 0) {
        puVar10 = (undefined4 *)(iVar3 + -4);
        iVar4 = 0;
        do {
          __aeabi_uidivmod(iVar4,uStack_e0);
          iVar4 = iVar4 + 1;
          puVar10 = puVar10 + 1;
          *puVar10 = extraout_r1;
        } while (iVar1 != iVar4);
      }
      goto LAB_c062b912;
    }
  }
  if (uStack_f4 == 0) {
    iVar1 = 0;
LAB_c062b94c:
    iVar4 = (**(code **)(iVar11 + 0x90))(param_1,iVar4,iVar1,uStack_f0 & 0xff);
    if (iVar4 == 0) {
      if (iStack_f8 == 0) {
        *(uint *)(param_1 + 0x144) = *(uint *)(param_1 + 0x144) & 0xfdffffff;
      }
      else if (iStack_f8 != -1) {
        *(uint *)(param_1 + 0x144) = *(uint *)(param_1 + 0x144) | 0x2000000;
      }
    }
  }
  else {
    iVar1 = iVar3 + uStack_104;
    uVar5 = *(uint *)(((uint)auStack_108 & 0xffffe000) + 8);
    param_2 = uStack_104 + 0x18 + param_2;
    uVar9 = param_2 + uStack_f4;
    uVar2 = uVar9;
    if (!CARRY4(param_2,uStack_f4)) {
      uVar2 = (uVar9 - uVar5) - 1;
    }
    if (!CARRY4(param_2,uStack_f4) && uVar9 <= uVar5) {
      uVar5 = 0;
    }
    uVar9 = uStack_f4;
    if (uVar5 == 0) {
      uVar9 = arm_copy_from_user(iVar1,param_2,uStack_f4,uVar2);
      if (uVar9 == 0) goto LAB_c062b94c;
      iVar1 = iVar1 + (uStack_f4 - uVar9);
    }
    __memzero(iVar1,uVar9);
    iVar4 = -0xe;
  }
LAB_c062b970:
  kfree(iVar3);
  return iVar4;
}
