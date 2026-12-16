// 功能：查询 UPHY0 模拟域模式：要求 f080000c 的 0x140 位都置位且 f0804af8 的 0x80 位置位返回 12，否则 8。
// 名称：psu_storage_analog_uphy0_mode
// 地址：0xc041b840
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 psu_storage_analog_uphy0_mode(void)

{
  undefined4 uVar1;

  if ((_DAT_f080000c & 0x140) != 0x140) {
    return 8;
  }
  if ((_DAT_f0804af8 & 0x88) == 0x80) {
    uVar1 = 0xc;
  }
  else {
    uVar1 = 8;
  }
  return uVar1;
}
