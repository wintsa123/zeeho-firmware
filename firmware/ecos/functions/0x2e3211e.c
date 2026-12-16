// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1edf4、0x1ee08。
// 名称：FUN_ram_02e3211e
// 地址：0x2e3211e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e3211e(int param_1,byte *param_2,undefined4 *param_3,undefined4 *param_4,
                     undefined4 *param_5,undefined4 *param_6)

{
  int iVar1;
  int unaff_gp;

  *param_2 = (byte)*(undefined4 *)(unaff_gp + param_1 * 0x14 + -0x1edf4) & 0xf;
  iVar1 = unaff_gp + -0x1ee08 + param_1 * 0x14;
  *param_3 = *(undefined4 *)(iVar1 + 0x18);
  *param_4 = *(undefined4 *)(iVar1 + 0x1c);
  *param_5 = *(undefined4 *)(iVar1 + 0x20);
  *param_6 = *(undefined4 *)(iVar1 + 0x24);
  return;
}
