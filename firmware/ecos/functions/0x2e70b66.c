// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e692e0、FUN_ram_02e6dcf4、FUN_ram_02e693de、FUN_ram_02e694b2，读写参数对象字段。
// 名称：FUN_ram_02e70b66
// 地址：0x2e70b66
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e70b66(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_gp;

  uVar2 = *(undefined4 *)(unaff_gp + -0x1e5ec);
  uVar1 = *(undefined4 *)(unaff_gp + -0x1e5e8);
  *param_1 = 0;
  param_1[2] = 0;
  param_1[4] = 1;
  param_1[3] = 0;
  param_1[5] = uVar2;
  param_1[6] = uVar1;
  FUN_ram_02e692e0(param_1 + 7,0x83,1,param_1,FUN_ram_02e70bc6,FUN_ram_02e70be8);
  FUN_ram_02e6dcf4(0x34bc);
  FUN_ram_02e693de(param_1 + 7);
  FUN_ram_02e694b2(0x83);
  *(undefined4 **)(unaff_gp + 0x70d0) = param_1;
  return;
}
