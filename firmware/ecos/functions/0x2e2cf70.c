// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0xffffffc3、0xffff8fff。
// 名称：FUN_ram_02e2cf70
// 地址：0x2e2cf70
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2cf70(uint param_1,uint param_2,uint param_3)

{
  _DAT_ram_9c007918 = _DAT_ram_9c007918 & 0xffffffc3 | (param_1 & 0xf) << 2;
  _DAT_ram_9c007920 = _DAT_ram_9c007920 & 0xffff8fff | (param_2 & 7) << 0xc;
  _DAT_ram_9c007928 = _DAT_ram_9c007928 & 0xffff8fff | (param_3 & 7) << 0xc;
  return;
}
