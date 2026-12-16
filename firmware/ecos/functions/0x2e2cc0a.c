// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0x1fff、0xffffe000。
// 名称：FUN_ram_02e2cc0a
// 地址：0x2e2cc0a
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2cc0a(uint param_1,uint param_2)

{
  _DAT_ram_9c0078dc = param_1 & 0x1fff | _DAT_ram_9c0078dc & 0xffffe000;
  _DAT_ram_9c0078e0 = param_2 & 0x1fff | _DAT_ram_9c0078e0 & 0xffffe000;
  return;
}
