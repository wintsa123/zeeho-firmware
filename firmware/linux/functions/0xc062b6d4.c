// 功能：设置 RSS 重定向表：校验 indir_size 与驱动能力，拷贝用户数组并通过 ethtool_copy_validate_indir 校验索引后调用驱动 set_rxfh_indir。
// 名称：ethtool_set_rxfh_indir
// 地址：0xc062b6d4
// 组件：Linux
// 反编译器：Ghidra 12.2

int ethtool_set_rxfh_indir(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r1;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  bool bVar10;
  undefined1 auStack_e8 [4];
  uint auStack_e4 [49];

  iVar8 = *(int *)(param_1 + 0x134);
  if ((((*(code **)(iVar8 + 0x88) == (code *)0x0) || (*(int *)(iVar8 + 0x90) == 0)) ||
      (*(int *)(iVar8 + 0x74) == 0)) || (uVar1 = (**(code **)(iVar8 + 0x88))(), uVar1 == 0)) {
    return -0x5f;
  }
  puVar6 = *(uint **)(((uint)auStack_e8 & 0xffffe000) + 8);
  bVar10 = param_2 + 4U < 0xfffffffc;
  puVar4 = (uint *)(param_2 + 8);
  puVar5 = puVar4;
  if (bVar10) {
    puVar5 = (uint *)((int)puVar4 + (-1 - (int)puVar6));
  }
  if (bVar10 && puVar4 <= puVar6) {
    puVar6 = (uint *)0x0;
  }
  if (puVar6 == (uint *)0x0) {
    iVar2 = arm_copy_from_user(auStack_e4);
    puVar5 = auStack_e4;
    puVar4 = (uint *)((4 - iVar2) + (int)puVar5);
    if (iVar2 == 0) {
      if (auStack_e4[0] != uVar1 && auStack_e4[0] != 0) {
        return -0x16;
      }
      if ((uVar1 >> 0x1e != 0) || (iVar2 = __kmalloc(uVar1 << 2,0x24280c0), iVar2 == 0)) {
        return -0xc;
      }
      auStack_e4[1] = 0x2d;
      iVar3 = (**(code **)(iVar8 + 0x74))(param_1,auStack_e4 + 1,0);
      if (iVar3 == 0) {
        if (auStack_e4[0] == 0) {
          puVar9 = (undefined4 *)(iVar2 + -4);
          uVar7 = 0;
          do {
            __aeabi_uidivmod(uVar7,auStack_e4[3]);
            uVar7 = uVar7 + 1;
            puVar9 = puVar9 + 1;
            *puVar9 = extraout_r1;
          } while (uVar1 != uVar7);
        }
        else {
          iVar3 = ethtool_copy_validate_indir(iVar2,param_2 + 8,auStack_e4 + 1,uVar1);
          if (iVar3 != 0) goto LAB_c062b7b2;
        }
        iVar3 = (**(code **)(iVar8 + 0x90))(param_1,iVar2,0);
        if (iVar3 == 0) {
          if (auStack_e4[0] == 0) {
            *(uint *)(param_1 + 0x144) = *(uint *)(param_1 + 0x144) & 0xfdffffff;
          }
          else {
            *(uint *)(param_1 + 0x144) = *(uint *)(param_1 + 0x144) | 0x2000000;
          }
        }
      }
LAB_c062b7b2:
      kfree(iVar2);
      return iVar3;
    }
  }
  else {
    puVar4 = auStack_e4;
    iVar2 = 4;
  }
  __memzero(puVar4,iVar2,puVar5);
  return -0xe;
}
