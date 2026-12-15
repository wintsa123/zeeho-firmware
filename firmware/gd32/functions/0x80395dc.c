// 功能：读取保养记录低字节，未设置的全一位模式按零处理。
// 名称：FUN_080395dc
// 地址：0x80395dc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort FUN_080395dc(void)

{
  ushort uVar1;

  uVar1 = _DAT_20007e4c;
  if (_DAT_20007e4c == 0xffff) {
    uVar1 = 0;
  }
  return uVar1 & 0xff;
}
