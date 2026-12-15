// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02d10b6c、FUN_ram_02e48a5c、FUN_ram_02e5e398、FUN_ram_02d12b30，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e4bec6
// 地址：0x2e4bec6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4bec6(undefined4 param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int unaff_gp;
  undefined8 uVar10;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  FUN_ram_02d10b6c(param_2,0,0x230);
  uVar1 = FUN_ram_02e48a5c(param_1);
  puVar5 = (undefined4 *)(param_2 + 0xc);
  iVar6 = 0x14;
  for (iVar7 = 0; iVar7 < iVar6; iVar7 = iVar7 + 1) {
    uVar2 = FUN_ram_02e5e398(uVar1);
    uVar3 = FUN_ram_02e5e398(uVar1 + 1 & 0xffff);
    uVar8 = uVar2 >> 6 & 7;
    puVar5[-3] = uVar8;
    *puVar5 = 0x3f000000;
    if ((uVar3 & 0x7fff) != 0) {
      iVar9 = (int)(short)uVar2 >> 9;
      *(short *)(puVar5 + -2) = (short)(uVar3 & 0x7fff);
      uVar4 = FUN_ram_02d12b30(iVar9);
      uVar4 = FUN_ram_02e6cd8c(uVar4,0xffffffff);
      puVar5[-1] = uVar4;
      if (uVar8 == 3) {
        if (iVar9 != 0) {
          uVar10 = FUN_ram_02d14c64();
          FUN_ram_02d136b8(0,0x40400000,uVar10);
          uVar4 = FUN_ram_02d15058();
          iVar9 = FUN_ram_02d12308(uVar4,0x41200000);
          if (iVar9 < 1) {
            iVar9 = FUN_ram_02d123a0(uVar4,0x3f000000);
            if (iVar9 < 0) {
              uVar4 = 0x3f000000;
            }
          }
          else {
            uVar4 = 0x41200000;
          }
          *puVar5 = uVar4;
        }
      }
      else if (3 < uVar8) {
        puVar5[1] = (uVar2 & 0x3f) >> 3 & 1;
        puVar5[2] = uVar2 & 3;
        puVar5[3] = uVar3 >> 0xf & 0xffff;
        if (1 < (uVar2 & 3)) {
          iVar6 = 0x12;
        }
      }
    }
    uVar1 = uVar1 + 2 & 0xffff;
    puVar5 = puVar5 + 7;
  }
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
