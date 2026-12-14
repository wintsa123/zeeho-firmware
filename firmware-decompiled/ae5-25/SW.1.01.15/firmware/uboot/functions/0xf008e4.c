// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19ce4、s、FUN_00f58db0、FUN_00f007a8，使用字符串 "BUG: failure at %s:%d/%s()! "，并访问全局量 LAB_00f00924，根据条件分支处理。
// 名称：FUN_00f008e4
// 地址：0xf008e4
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f008e4(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int unaff_r4;
  int iVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  undefined8 uVar11;

  uVar11 = CONCAT44(param_2,param_1);
  if (param_1 == 0) {
    uVar4 = 0xaa;
  }
  else {
    unaff_r4 = *(int *)(param_1 + 0xa4);
    if (unaff_r4 != 0) goto LAB_00f00924;
    uVar4 = 0xad;
  }
  do {
    FUN_00f19ce4("BUG: failure at %s:%d/%s()!\n",&DAT_00f5e6c7,uVar4,"sp_bch_init");
    uVar11 = FUN_00f58db0(&LAB_00f5e6e8_1);
LAB_00f00924:
    piVar5 = (int *)((ulonglong)uVar11 >> 0x20);
    DAT_00f70b38 = (int)uVar11;
    iVar8 = *(int *)(DAT_00f70b38 + 0x18);
    iVar3 = *(int *)(DAT_00f70b38 + 0x14) >> 10;
    uVar1 = (iVar3 - 1U & 0x1f) << 0x10;
    if (iVar8 < iVar3 * 0x80) {
      iVar2 = 0x70;
      if (iVar8 < iVar3 * 0x70) {
        iVar2 = 0;
        iVar6 = iVar2;
        DAT_00f70b40 = uVar1;
      }
      else {
        DAT_00f70b40 = uVar1 | 0x10000800;
        iVar6 = 7;
      }
    }
    else {
      iVar2 = 0x80;
      iVar6 = 0x17;
      DAT_00f70b40 = uVar1 | 0x50000000;
    }
    if (iVar3 * iVar6 < 0x20) {
      iVar2 = 0x60;
      DAT_00f70b40 = uVar1 | 0x100;
      if (iVar8 < iVar3 * 0x60) {
        iVar2 = 0x50;
        if (iVar8 < iVar3 * 0x50) {
          iVar2 = 0;
          iVar6 = iVar2;
        }
        else {
          DAT_00f70b40 = uVar1 | 0x20000900;
          iVar6 = 10;
        }
      }
      else {
        DAT_00f70b40 = uVar1 | 0x60000100;
        iVar6 = 0x1a;
      }
      if (0x1f < iVar3 * iVar6) {
        iVar8 = 0x28;
        goto LAB_00f00b3c;
      }
      DAT_00f70b40 = uVar1 | 0x200;
      if (iVar8 < iVar3 * 0x40) {
        iVar2 = 0x30;
        if (iVar8 < iVar3 * 0x30) {
          iVar2 = 0;
          iVar6 = iVar2;
        }
        else {
          DAT_00f70b40 = uVar1 | 0x10000a00;
          iVar6 = 6;
        }
      }
      else {
        DAT_00f70b40 = uVar1 | 0x50000200;
        iVar2 = 0x40;
        iVar6 = 0x16;
      }
      if (0x1f < iVar3 * iVar6) {
        iVar8 = 0x18;
        goto LAB_00f00b3c;
      }
      DAT_00f70b40 = uVar1 | 0x300;
      if (iVar8 < iVar3 * 0x40) {
        iVar2 = 0x30;
        if (iVar8 < iVar3 * 0x30) {
          iVar2 = 0;
          iVar6 = iVar2;
        }
        else {
          iVar6 = 0x14;
          DAT_00f70b40 = uVar1 | 0x40000b00;
        }
      }
      else {
        DAT_00f70b40 = uVar1 | 0x60000300;
        iVar2 = 0x40;
        iVar6 = 0x1c;
      }
      if (0x1f < iVar3 * iVar6) {
        iVar8 = 0x10;
        goto LAB_00f00b3c;
      }
      iVar3 = *(int *)(DAT_00f70b38 + 0x14) >> 9;
      uVar1 = (iVar3 - 1U & 0x1f) << 0x10;
      DAT_00f70b40 = uVar1 | 0x400;
      if (iVar8 < iVar3 * 0x20) {
        if (iVar8 < iVar3 * 0x10) {
          iVar2 = 0;
          iVar6 = iVar2;
        }
        else {
          DAT_00f70b40 = uVar1 | 0xc00;
          iVar6 = 2;
          iVar2 = 0x10;
        }
      }
      else {
        DAT_00f70b40 = uVar1 | 0x40000400;
        iVar2 = 0x20;
        iVar6 = 0x12;
      }
      if (iVar3 * iVar6 < 0x20) {
        if (iVar8 < iVar3 * 0x20) {
          DAT_00f70b40 = uVar1 | 0x20000d00;
          iVar6 = 9;
          iVar2 = 0x10;
        }
        else {
          DAT_00f70b40 = uVar1 | 0x60000500;
          iVar2 = 0x20;
          iVar6 = 0x19;
        }
        iVar8 = 4;
      }
      else {
        iVar8 = 8;
      }
      DAT_00f76868 = 0x200;
    }
    else {
      iVar8 = 0x3c;
LAB_00f00b3c:
      DAT_00f76868 = 0x400;
    }
    *(int *)(unaff_r4 + 0x1b8) = DAT_00f76868;
    DAT_00f76860 = iVar8;
    *(int *)(unaff_r4 + 0x1c4) = iVar8;
    iVar9 = DAT_00f76868 >> 9;
    *(int *)(unaff_r4 + 0x1b4) = iVar3;
    if (piVar5 != (int *)0x0) {
      *piVar5 = iVar2;
    }
    iVar7 = *(int *)(unaff_r4 + 0x1b4);
    *(int *)(unaff_r4 + 0x1bc) = iVar8 * (iVar9 + 0xc) + 7 >> 3;
    if (iVar7 < 0x21) {
      if (0x1f < iVar3 * iVar6) {
        iVar9 = *(int *)(unaff_r4 + 0x1d0);
        iVar3 = 0;
        iVar8 = 0;
        *(undefined4 *)(iVar9 + 0xa04) = 0;
        piVar5 = (int *)(iVar9 + 0xa08);
        while (iVar8 < iVar7) {
          bVar10 = iVar8 == 0;
          iVar8 = iVar8 + 1;
          if (bVar10) {
            unaff_r4 = iVar3 + 2;
          }
          *piVar5 = iVar3;
          piVar5[1] = iVar6;
          if (bVar10) {
            *piVar5 = unaff_r4;
            piVar5[1] = iVar6 + -2;
          }
          unaff_r4 = piVar5[1];
          iVar3 = iVar3 + iVar2;
          if (unaff_r4 != 0) {
            piVar5 = piVar5 + 2;
            unaff_r4 = *(int *)(iVar9 + 0xa04) + unaff_r4;
            *(int *)(iVar9 + 0xa04) = unaff_r4;
          }
        }
        FUN_00f007a8();
        return 0;
      }
      uVar4 = 0x13e;
    }
    else {
      uVar4 = 0x13b;
    }
  } while( true );
}
