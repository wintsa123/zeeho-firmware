// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f1a4a8，操作全局量 LAB_00f0ad10、DAT_00f0ad0c，读写参数对象字段。
// 名称：FUN_00f0ad18
// 地址：0xf0ad18
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f0ad18(void)

{
  undefined4 uVar1;
  int unaff_r9;

  uVar1 = FUN_00f1a4a8(0x70);
  *(undefined4 *)(unaff_r9 + 0x54) = uVar1;
  **(undefined4 **)(unaff_r9 + 0x54) = &LAB_00f0ad10;
  *(code **)(*(int *)(unaff_r9 + 0x54) + 4) = FUN_00f19c20;
  *(code **)(*(int *)(unaff_r9 + 0x54) + 8) = FUN_00f19c44;
  *(code **)(*(int *)(unaff_r9 + 0x54) + 0xc) = FUN_00f19c68;
  *(code **)(*(int *)(unaff_r9 + 0x54) + 0x10) = FUN_00f19c9c;
  *(code **)(*(int *)(unaff_r9 + 0x54) + 0x14) = FUN_00f19ce4;
  *(undefined **)(*(int *)(unaff_r9 + 0x54) + 0x18) = &DAT_00f0ad0c;
  *(undefined **)(*(int *)(unaff_r9 + 0x54) + 0x1c) = &DAT_00f0ad0c;
  *(code **)(*(int *)(unaff_r9 + 0x54) + 0x20) = FUN_00f1a4a8;
  *(code **)(*(int *)(unaff_r9 + 0x54) + 0x24) = FUN_00f1a278;
  *(code **)(*(int *)(unaff_r9 + 0x54) + 0x28) = FUN_00f5822c;
  *(code **)(*(int *)(unaff_r9 + 0x54) + 0x2c) = FUN_00f005d0;
  *(code **)(*(int *)(unaff_r9 + 0x54) + 0x30) = FUN_00f19d3c;
  *(code **)(*(int *)(unaff_r9 + 0x54) + 0x34) = FUN_00f0902c;
  *(code **)(*(int *)(unaff_r9 + 0x54) + 0x38) = FUN_00f19658;
  *(code **)(*(int *)(unaff_r9 + 0x54) + 0x3c) = FUN_00f19204;
  *(code **)(*(int *)(unaff_r9 + 0x54) + 0x40) = FUN_00f58b4c;
  *(code **)(*(int *)(unaff_r9 + 0x54) + 0x44) = FUN_00f58c04;
  *(code **)(*(int *)(unaff_r9 + 0x54) + 0x48) = FUN_00f58c80;
  *(code **)(*(int *)(unaff_r9 + 0x54) + 0x4c) = FUN_00f57e40;
  *(undefined **)(*(int *)(unaff_r9 + 0x54) + 0x50) = &DAT_00f0ad0c;
  *(undefined **)(*(int *)(unaff_r9 + 0x54) + 0x54) = &DAT_00f0ad0c;
  *(undefined **)(*(int *)(unaff_r9 + 0x54) + 0x58) = &DAT_00f0ad0c;
  *(undefined **)(*(int *)(unaff_r9 + 0x54) + 0x5c) = &DAT_00f0ad0c;
  *(undefined **)(*(int *)(unaff_r9 + 0x54) + 0x60) = &DAT_00f0ad0c;
  *(undefined **)(*(int *)(unaff_r9 + 0x54) + 100) = &DAT_00f0ad0c;
  *(undefined **)(*(int *)(unaff_r9 + 0x54) + 0x68) = &DAT_00f0ad0c;
  *(undefined **)(*(int *)(unaff_r9 + 0x54) + 0x6c) = &DAT_00f0ad0c;
  return;
}
