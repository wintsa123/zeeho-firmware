// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1fff、0xfff。
// 名称：FUN_ram_02e2d01c
// 地址：0x2e2d01c
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2d01c(ushort *param_1,ushort *param_2,ushort *param_3,ushort *param_4)

{
  *param_1 = (ushort)_DAT_ram_9c00791c & 0x1fff;
  *param_2 = (ushort)_DAT_ram_9c007920 & 0xfff;
  *param_3 = (ushort)_DAT_ram_9c007924 & 0x1fff;
  *param_4 = (ushort)_DAT_ram_9c007928 & 0xfff;
  return;
}
