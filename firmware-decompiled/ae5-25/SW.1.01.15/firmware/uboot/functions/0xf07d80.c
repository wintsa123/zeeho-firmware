// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00f58e68、FUN_00f59d0c、FUN_00f1a4a8、FUN_00f19ce4、FUN_00f0784c，使用字符串 "%s: can\'t malloc page "，并访问全局量 LAB_00f0802c，根据条件分支处理。
// 名称：FUN_00f07d80
// 地址：0xf07d80
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00f07d80(int param_1,undefined4 param_2,uint param_3,int param_4,uint *param_5,
                undefined4 param_6,undefined4 param_7,undefined4 param_8,int param_9,int param_10)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint extraout_r1;
  uint uVar6;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r2;
  int iVar7;
  int extraout_r3;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  int local_24;

  uVar9 = *(undefined4 *)(param_1 + 0x10);
  uVar8 = *(undefined4 *)(param_1 + 0x14);
  uVar1 = FUN_00f58e68(uVar9,uVar8);
  FUN_00f59d0c(param_3,param_4,uVar9,0);
  if (extraout_r2 == 0 && extraout_r3 == 0) {
    iVar2 = FUN_00f1a4a8(uVar8);
    if (iVar2 == 0) {
      FUN_00f19ce4("%s: can\'t malloc page\n","sp_nand_write_bblk");
      return -0xc;
    }
    if (param_10 == 0) {
      iVar3 = FUN_00f0784c(param_1);
      if (iVar3 != 0) {
        iVar4 = FUN_00f58e68((*param_5 - 1) + iVar3,iVar3);
        local_24 = FUN_00f58e68(uVar1 - 1,iVar4);
        if (local_24 == 0) {
          local_24 = 1;
        }
        FUN_00f19ce4("%s: write bblk off=0x%x nsect=%u copies=%u\n","sp_nand_write_bblk",param_3,
                     iVar4,local_24);
        iVar11 = 0;
        do {
          iVar13 = param_9;
          for (iVar12 = 0; iVar12 != iVar4; iVar12 = iVar12 + 1) {
            if ((iVar12 == iVar4 + -1) && (FUN_00f59054(*param_5,iVar3), extraout_r1_00 != 0)) {
              FUN_00f083a8(iVar2,iVar13);
              FUN_00f59054(*param_5,iVar3);
              iVar7 = *(int *)(param_1 + 0x14) - extraout_r1_01;
              iVar5 = extraout_r1_01;
            }
            else {
              FUN_00f083a8(iVar2,iVar13,iVar3);
              iVar7 = *(int *)(param_1 + 0x14) - iVar3;
              iVar5 = iVar3;
            }
            FUN_00f57fa0(iVar2 + iVar5,0xff,iVar7);
            _DAT_00f98040 = 0;
            _DAT_00f98044 = 0;
            iVar5 = FUN_00f07ad0(param_1,param_3,param_7,param_8,iVar2,param_3,iVar3,0);
            if (iVar5 != 0) {
              iVar11 = iVar5;
            }
            uVar1 = _DAT_00f98040;
            iVar5 = _DAT_00f98044;
            if (_DAT_00f98040 == 0 && _DAT_00f98044 == 0) {
              uVar1 = param_3;
              iVar5 = param_4;
              FUN_00f19ce4("warn: g_nand_last_wr_offs is unset! off=0x%llx\n",0,param_3,param_4);
            }
            iVar13 = iVar13 + iVar3;
            param_3 = uVar1 + *(uint *)(param_1 + 0x14);
            param_4 = iVar5 + (uint)CARRY4(uVar1,*(uint *)(param_1 + 0x14));
          }
          local_24 = local_24 + -1;
        } while (local_24 != 0);
        goto LAB_00f0802c;
      }
    }
    else {
      if (*param_5 < 0x401) {
        FUN_00f083a8(iVar2,param_9);
        uVar10 = 0;
        FUN_00f57fa0(iVar2 + *param_5,0xff,*(int *)(param_1 + 0x14) - *param_5);
        FUN_00f19ce4("%s: write bhdr off=0x%x\n","sp_nand_write_bblk",param_3);
        uVar6 = extraout_r1;
        iVar11 = 0;
        while (uVar10 < uVar1) {
          uVar10 = uVar10 + 4;
          iVar3 = FUN_00f07ad0(param_1,uVar6,param_7,param_8,iVar2,param_3,0x400,1,param_3,param_4);
          uVar6 = *(int *)(param_1 + 0x14) * 4;
          bVar14 = CARRY4(param_3,uVar6);
          param_3 = param_3 + uVar6;
          param_4 = param_4 + (uint)bVar14;
          if (iVar3 != 0) {
            iVar11 = iVar3;
          }
        }
LAB_00f0802c:
        iVar3 = *(int *)(param_1 + 0x10);
        if ((iVar3 - 1U & param_3) != 0) {
          param_3 = iVar3 + param_3 & -iVar3;
        }
        FUN_00f1927c("isp_addr_next",param_3);
        FUN_00f1a278(iVar2);
        return iVar11;
      }
      FUN_00f19ce4("%s: max bhdr length is %u\n","sp_nand_write_bblk",0x400);
    }
    FUN_00f1a278(iVar2);
  }
  else {
    FUN_00f19ce4("%s: offset must be aligned to block\n","sp_nand_write_bblk");
  }
  return -0x16;
}
