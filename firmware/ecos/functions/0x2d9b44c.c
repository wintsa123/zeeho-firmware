// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d9af86，读写参数对象字段。
// 名称：FUN_ram_02d9b44c
// 地址：0x2d9b44c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d9b44c(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int unaff_gp;

  uVar2 = param_1[0xc];
  bVar1 = *(byte *)(param_1 + 9);
  *(undefined4 *)(unaff_gp + (uint)bVar1 * 0x468 + 0x1b1b8) = 0;
  FUN_ram_02d9af86((uint)bVar1,uVar2,*param_1,*param_3);
  return;
}
