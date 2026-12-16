// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0xfff、0xfffff000。
// 名称：FUN_ram_02e2c91a
// 地址：0x2e2c91a
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2c91a(uint param_1,uint param_2,uint param_3,uint param_4)

{
  _DAT_ram_9c007890 = param_1 & 0xfff | _DAT_ram_9c007890 & 0xfffff000;
  _DAT_ram_9c007894 = param_2 & 0xfff | _DAT_ram_9c007894 & 0xfffff000;
  _DAT_ram_9c007898 = param_3 & 0xfff | _DAT_ram_9c007898 & 0xfffff000;
  _DAT_ram_9c00789c = param_4 & 0xfff | _DAT_ram_9c00789c & 0xfffff000;
  return;
}
