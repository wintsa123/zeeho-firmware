// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02dc2b74、FUN_ram_02dc2c56，使用字符串 "[PE CDDA] PE_CDDA_MAX_DTS_CDDA_GAP change to …"，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02dc2e60
// 地址：0x2dc2e60
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02dc2e60(int param_1,short *param_2,undefined1 *param_3,int param_4)

{
  short sVar1;
  short sVar2;
  short sVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int unaff_gp;

  pbVar4 = (byte *)(param_4 + 3);
  sVar2 = *(short *)(unaff_gp + -0x1fd92);
  sVar3 = *(short *)(unaff_gp + -0x1fd96);
  uVar5 = 0;
  iVar6 = 0;
  do {
    sVar1 = param_2[uVar5];
    iVar7 = iVar6 + 2;
    if (sVar1 == *(short *)(pbVar4 + -3)) {
      uVar5 = uVar5 + 1;
      if ((uVar5 == 2) &&
         ((((sVar1 == sVar2 && ((pbVar4[-1] & 0xf0) == 0xf0)) && (*pbVar4 == 7)) ||
          ((sVar1 == sVar3 && ((*pbVar4 & 0xfc) == 0xfc)))))) {
        *param_3 = 0;
        return iVar6 + -2;
      }
    }
    else {
      uVar5 = (uint)(*param_2 == *(short *)(pbVar4 + -3));
    }
    if ((*(char *)(param_1 + 0x2e7) == '\0') &&
       (uVar8 = *(int *)(param_1 + 0x300) + 2, *(uint *)(param_1 + 0x300) = uVar8, 0x72d80 < uVar8))
    {
      *(undefined4 *)(param_1 + 0x300) = 0;
      FUN_ram_02e6869e("[PE CDDA] PE_CDDA_MAX_DTS_CDDA_GAP change to CDDA decoder\n");
      FUN_ram_02dc2b74(param_1);
      *(undefined1 *)(param_1 + 0x310) = 0;
      *(undefined1 *)(param_1 + 0x2e4) = 0;
      FUN_ram_02dc2c56(param_1);
      return -1;
    }
    pbVar4 = pbVar4 + 2;
    iVar6 = iVar7;
    if (iVar7 == 0x930) {
      return 0x930;
    }
  } while( true );
}
