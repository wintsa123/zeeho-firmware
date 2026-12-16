// 功能：读取并缓存复位状态高位，更新清除标记并检查是否需要保存原因。
// 名称：FUN_0804902c
// 地址：0x804902c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0804902c(void)

{
  uint uVar1;

  uVar1 = _DAT_40021024 & 0xfc000000;
  _DAT_40021024 = _DAT_40021024 | 0x1000000;
  _DAT_2000e804 = uVar1;
  FUN_0804900c();
  return uVar1;
}
