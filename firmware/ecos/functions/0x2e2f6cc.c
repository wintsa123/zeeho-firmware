// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_ram_9c00792c、DAT_ram_9c00792d，读写参数对象字段，使用常量 0xfff、0x1fff。
// 名称：FUN_ram_02e2f6cc
// 地址：0x2e2f6cc
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2f6cc(ushort *param_1,ushort *param_2,ushort *param_3,ushort *param_4,
                     ushort *param_5,ushort *param_6,ushort *param_7,ushort *param_8)

{
  *param_1 = (ushort)DAT_ram_9c00792c;
  *param_2 = (ushort)DAT_ram_9c00792d;
  *param_3 = (ushort)_DAT_ram_9c007930 & 0xfff;
  *param_4 = (ushort)_DAT_ram_9c007934 & 0xfff;
  *param_5 = (ushort)_DAT_ram_9c00795c & 0x1fff;
  *param_6 = (ushort)_DAT_ram_9c007938 & 0x1fff;
  *param_7 = (ushort)_DAT_ram_9c007960 & 0xfff;
  *param_8 = (ushort)_DAT_ram_9c007964 & 0xfff;
  return;
}
