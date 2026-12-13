// 功能：功能未能确认；可见返回表达式 _DAT_9e839408 == 0xff。
// 名称：FUN_00f2b8e0
// 地址：0xf2b8e0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00f2b8e0(void)

{
  if ((_DAT_9e839408 == 0x45) || ((_DAT_9e839408 & 0xfffffffd) == 0x41)) {
    return true;
  }
  return _DAT_9e839408 == 0xff;
}
