// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19ce4，使用字符串 "<<< sp_udc_enable ip version"。
// 名称：FUN_00f3ea70
// 地址：0xf3ea70
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f3ea70(void)

{
  _DAT_9c102888 = _DAT_9c102888 & 0xffff;
  _DAT_9c102b00 = 0xefffffff;
  _DAT_9c102884 = 1;
  _DAT_9c102b04 = 0x10005;
  _DAT_9c102880 = _DAT_9c102880 | 0x40000000;
  _DAT_9c102900 = _DAT_9c102900 & 0xf6 | 8;
  _DAT_9c102934 = 2;
  FUN_00f19ce4("<<< sp_udc_enable ip version ");
  FUN_00f19ce4("%x\n",_DAT_9c102b7c);
  return;
}
