// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e48a5c、FUN_ram_02e6cd8c、FUN_ram_02d12a8c、FUN_ram_02e5e294，操作全局量 DAT_ram_02eb9208，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e4baca
// 地址：0x2e4baca
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4baca(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  ushort uVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  sVar1 = FUN_ram_02e48a5c(param_1);
  FUN_ram_02e6cd8c(param_3,1);
  uVar2 = FUN_ram_02d12a8c();
  uVar5 = (uVar2 & 0x7f) << 9 | 0x60;
  uVar6 = (&DAT_ram_02eb9208)[param_2 & 0xffff];
  FUN_ram_02e6cd8c(param_4,1);
  uVar2 = FUN_ram_02d12a8c();
  uVar4 = (uVar2 & 0x7f) << 9 | 0xa0;
  uVar7 = (&DAT_ram_02eb9208)[param_2 >> 0x10];
  if (param_1 == 0xffff) {
    sVar1 = 0x10;
    do {
      FUN_ram_02e5e294(sVar1,uVar5);
      FUN_ram_02e5e294(sVar1 + 1,uVar6 & 0x3fff);
      FUN_ram_02e5e294(sVar1 + 2,uVar4);
      sVar3 = sVar1 + 3;
      sVar1 = sVar1 + 0x14;
      FUN_ram_02e5e294(sVar3,uVar7 & 0x3fff);
    } while (sVar1 != 0x88);
  }
  else {
    FUN_ram_02e5e294(sVar1 + 0x10,uVar5);
    FUN_ram_02e5e294(sVar1 + 0x11,uVar6 & 0x3fff);
    FUN_ram_02e5e294(sVar1 + 0x12,uVar4);
    FUN_ram_02e5e294(sVar1 + 0x13,uVar7 & 0x3fff);
  }
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
