// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xfffffffd，返回处理结果。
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
