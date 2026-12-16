// 功能：RS485 发送回调（表项 0x805be84）。组装车辆数据，按掩码更新输出偏移 7 至 63 间的高半字节，保留原低半字节。
// 名称：FUN_0801ac50
// 地址：0x801ac50
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0801ac50(int param_1)

{
  ushort uVar1;

  *(byte *)(param_1 + 7) = *(byte *)(param_1 + 7) & 0xf | DAT_20001168 << 4;
  *(byte *)(param_1 + 9) = *(byte *)(param_1 + 9) & 0xfc | DAT_200011c6 & 3;
  *(byte *)(param_1 + 0xd) = *(byte *)(param_1 + 0xd) & 0xf3 | (DAT_200010b9 & 3) << 2;
  *(byte *)(param_1 + 0xf) = *(byte *)(param_1 + 0xf) & 0xf | DAT_20001169 << 4;
  uVar1 = _DAT_200010d6;
  _DAT_20001430 = (uint)_DAT_200010d6;
  *(char *)(param_1 + 0x10) = (char)(_DAT_200010d6 >> 8);
  *(char *)(param_1 + 0x11) = (char)uVar1;
  *(byte *)(param_1 + 0x12) =
       *(byte *)(param_1 + 0x12) & 3 | (DAT_200010b8 & 3) << 2 | (DAT_200010b6 & 3) << 4 |
       DAT_200010b7 << 6;
  *(byte *)(param_1 + 0x17) = *(byte *)(param_1 + 0x17) & 0xf | DAT_2000116a << 4;
  *(byte *)(param_1 + 0x1f) = *(byte *)(param_1 + 0x1f) & 0xf | DAT_2000116b << 4;
  *(byte *)(param_1 + 0x27) = *(byte *)(param_1 + 0x27) & 0xf | DAT_2000116c << 4;
  *(byte *)(param_1 + 0x2f) = *(byte *)(param_1 + 0x2f) & 0xf | DAT_20001167 << 4;
  *(byte *)(param_1 + 0x37) = *(byte *)(param_1 + 0x37) & 0xf | DAT_2000116d << 4;
  *(byte *)(param_1 + 0x3f) = *(byte *)(param_1 + 0x3f) & 0xf | DAT_2000116e << 4;
  return 1;
}
