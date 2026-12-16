// 功能：读取彩蛋时间戳，缓存为全一位模式时返回 0。
// 名称：FUN_0802374c
// 地址：0x802374c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0802374c(void)

{
  int iVar1;

  iVar1 = _DAT_20007ee0;
  if (_DAT_20007ee0 == -1) {
    iVar1 = 0;
  }
  return iVar1;
}
