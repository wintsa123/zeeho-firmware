// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f0572c、FUN_00f04168、FUN_00f19ce4、FUN_00f02368、FUN_00f58e68，使用字符串 "[SPI-NAND] PROG @0x%llX "，并访问全局量 DAT_00f76ab4，根据条件分支处理。
// 名称：FUN_00f0499c
// 地址：0xf0499c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f0499c(int param_1,uint param_2,int param_3,uint param_4)

{
  longlong lVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar4 = DAT_00f76ab4;
  if (param_2 == 0x80) {
    DAT_00f775d8 = param_3;
    DAT_00f775d4 = param_4;
    DAT_00f775d0 = param_2;
    DAT_00f76ab4 = 0;
    return;
  }
  DAT_00f775d0 = param_2;
  if (param_2 < 0x81) {
    if (param_2 == 0x50) {
      DAT_00f76ab4 = 0;
      DAT_00f775d4 = param_4;
      DAT_00f775d8 = param_3 + *(int *)(DAT_00f76880 + 0x14);
      return;
    }
    if (param_2 < 0x51) {
      if (param_2 == 0) {
        DAT_00f76ab4 = 0;
        DAT_00f775d4 = param_4;
        DAT_00f775d8 = param_3;
        return;
      }
      if (param_2 == 0x10) {
        if (DAT_00f76ab4 == 0) {
          return;
        }
        DAT_00f76ab4 = 0;
        iVar5 = 2;
        FUN_00f0572c(DAT_00f76abc,DAT_00f76abc + iVar4);
        while( true ) {
          iVar3 = FUN_00f04168(DAT_00f775d4,DAT_00f775d8,iVar4,DAT_00f76abc,DAT_00f76ac0);
          if (iVar3 == 0) {
            return;
          }
          if (DAT_00f77604 == '\0') break;
          if (iVar5 == 2) {
            lVar1 = (ulonglong)DAT_00f775e0 * (ulonglong)DAT_00f775d4 +
                    ((ulonglong)
                     (DAT_00f775ec * 0x17 + (int)((ulonglong)DAT_00f775ec * 0xf0084c >> 0x20)) <<
                     0x20 | (ulonglong)DAT_00f775ec * 0xf0084c & 0xffffffff);
            FUN_00f19ce4("[SPI-NAND] PROG @0x%llX\n",0x17,(int)lVar1,(int)((ulonglong)lVar1 >> 0x20)
                        );
          }
          iVar3 = FUN_00f02368();
          if (iVar3 != 0) {
            return;
          }
          if (iVar5 != 2) {
            return;
          }
          iVar5 = 1;
        }
        return;
      }
    }
    else {
      if (param_2 == 0x60) {
        iVar4 = FUN_00f58e68(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),param_3
                             ,param_4,param_1,0x60,param_3);
        puVar2 = DAT_00f76878;
        DAT_00f775d4 = param_4 & -iVar4;
        *DAT_00f76878 = 0x10ad887;
        puVar2[1] = 0x2a0000;
        puVar2[2] = param_4 & -iVar4;
        puVar2[6] = 0x880000;
        puVar2[7] = 0x150095;
        puVar2[5] = 0x40000;
        FUN_00f03784(&DAT_00f76878);
        return;
      }
      if (param_2 == 0x70) {
        DAT_00f76ab4 = 0;
        return;
      }
    }
  }
  else {
    if (param_2 == 0xec) {
      return;
    }
    if (param_2 < 0xed) {
      if (param_2 == 0x90) {
        DAT_00f76ab4 = 0;
        DAT_00f775d8 = param_3;
        return;
      }
      if (param_2 == 0xd0) {
        return;
      }
    }
    else if (0xed < param_2) {
      if (param_2 < 0xf0) {
        return;
      }
      if (param_2 == 0xff) {
        FUN_00f02304();
        return;
      }
    }
  }
  FUN_00f19ce4("[SPI-NAND] Unknown command=0x%02X\n");
  return;
}
