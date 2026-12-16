// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02db63a2、FUN_ram_02d1adb8，读写参数对象字段。
// 名称：FUN_ram_02d751de
// 地址：0x2d751de
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d751de(int param_1,int param_2)

{
  int iVar1;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x18),0xffffffff);
  iVar1 = *(int *)(unaff_gp + -0x1cd4);
  *(int *)(iVar1 + 0xd0) = param_1 * 0x4b0;
  FUN_ram_02db63a2(*(undefined4 *)(iVar1 + 0x44));
  iVar1 = *(int *)(unaff_gp + -0x1cd4);
  *(int *)(iVar1 + 0xd4) = param_2 * 0x4b0;
  *(uint *)(iVar1 + 0x5c) = (uint)(param_2 - param_1) / 0x4b;
  FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x18));
  return;
}
