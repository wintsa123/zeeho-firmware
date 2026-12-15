// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1a41a、FUN_ram_02d10b6c、FUN_ram_02d24fc2、FUN_ram_02d1a55c，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d48f02
// 地址：0x2d48f02
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d48f02(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;

  FUN_ram_02d1a41a(*(undefined4 *)(unaff_gp + -0x1e228));
  FUN_ram_02d10b6c(&local_2c,0,0xc);
  local_2c = 8;
  local_24 = param_1;
  local_23 = param_2;
  local_22 = param_3;
  iVar1 = FUN_ram_02d24fc2(0xc02,&local_2c,0xc);
  uVar2 = 0xfffffffc;
  if (-1 < iVar1) {
    uVar2 = local_28;
  }
  FUN_ram_02d1a55c(*(undefined4 *)(unaff_gp + -0x1e228));
  return uVar2;
}
