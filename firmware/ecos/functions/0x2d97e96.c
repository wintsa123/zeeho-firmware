// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1899c。
// 名称：FUN_ram_02d97e96
// 地址：0x2d97e96
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d97e96(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5)

{
  undefined4 *puVar1;
  int unaff_gp;

  puVar1 = (undefined4 *)(unaff_gp + 0x1899c + param_1 * 0x1c);
  *puVar1 = param_2;
  puVar1[2] = param_4;
  *(undefined1 *)(puVar1 + 4) = 0;
  puVar1[1] = param_3;
  puVar1[3] = param_5;
  puVar1[5] = 0;
  puVar1[6] = param_3;
  return;
}
