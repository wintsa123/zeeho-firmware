// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f45528、FUN_00f455d0、FUN_00f58e68、FUN_00f41544、FUN_00f45584，操作全局量 LAB_00f453bc，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f45340
// 地址：0xf45340
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined1 FUN_00f45340(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined1 *puVar12;
  int iVar13;
  int iVar14;
  undefined4 local_24;

  local_24 = param_4;
  uVar4 = FUN_00f45528();
  if ((uVar4 & 1) == 0) {
    if ((uVar4 & 4) == 0) {
      iVar5 = FUN_00f455d0(param_1,1,&local_24);
      uVar1 = local_24;
      if (iVar5 == 0) {
        iVar13 = 4;
        iVar5 = 0x10;
        do {
          uVar4 = FUN_00f58e68(uVar1,iVar5);
          if (uVar4 < 0xfc3f) goto LAB_00f453bc;
          iVar13 = iVar13 + -1;
          iVar5 = iVar5 * 2;
        } while (iVar13 != 0);
        if (iVar5 == 0x100) {
          iVar5 = 0xff;
        }
LAB_00f453bc:
        iVar13 = iVar5 * 0x3f;
        uVar6 = FUN_00f58e68(uVar1,iVar13);
        iVar14 = 0;
        FUN_00f41544(param_3,0,0x1000);
        puVar2 = (undefined1 *)(param_3 + 0x1be);
        uVar4 = 0;
        do {
          puVar12 = puVar2;
          uVar7 = *(uint *)(param_2 + iVar14 * 4);
          if (uVar7 < 0x65) {
            uVar7 = uVar6 * uVar7;
            iVar8 = 100;
          }
          else {
            iVar8 = iVar13;
          }
          iVar8 = FUN_00f58e68(uVar7,iVar8);
          uVar7 = uVar4;
          if (iVar8 != 0) {
            iVar11 = iVar13 * iVar8;
            iVar10 = iVar13 * uVar4;
            uVar7 = iVar8 + uVar4;
            uVar9 = uVar7 - 1;
            if (iVar14 == 0) {
              iVar10 = iVar10 + 0x3f;
              iVar11 = iVar11 + -0x3f;
            }
            if (uVar6 <= uVar9) {
              return 0x13;
            }
            puVar12[1] = iVar14 == 0;
            puVar12[7] = (char)uVar9;
            puVar12[2] = (char)(uVar4 >> 2) + '\x01';
            puVar12[4] = 6;
            puVar12[8] = (char)iVar10;
            puVar12[5] = (char)iVar5 + -1;
            puVar12[9] = (char)((uint)iVar10 >> 8);
            puVar12[3] = (char)uVar4;
            puVar12[0xb] = (char)((uint)iVar10 >> 0x18);
            puVar12[0xc] = (char)iVar11;
            puVar12[0xd] = (char)((uint)iVar11 >> 8);
            puVar12[6] = (char)(uVar9 >> 2) + '?';
            puVar12[10] = (char)((uint)iVar10 >> 0x10);
            puVar12[0xe] = (char)((uint)iVar11 >> 0x10);
            puVar12[0xf] = (char)((uint)iVar11 >> 0x18);
          }
          iVar14 = iVar14 + 1;
          puVar2 = puVar12 + 0x10;
          uVar4 = uVar7;
        } while (iVar14 != 4);
        puVar12[0x10] = 0x55;
        puVar12[0x11] = 0xaa;
        iVar5 = FUN_00f45584(param_1,param_3,0,1);
        if (iVar5 == 0) {
          iVar5 = FUN_00f455d0(param_1,0,0);
          return iVar5 != 0;
        }
      }
      uVar3 = 1;
    }
    else {
      uVar3 = 10;
    }
  }
  else {
    uVar3 = 3;
  }
  return uVar3;
}
