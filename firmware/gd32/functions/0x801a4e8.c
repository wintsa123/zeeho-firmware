// 功能：RS485 发送回调（表项 0x805be9c）。检查并扣减 0x2000142a 的待发计数，将 0x20001042 的字段打包到输出并返回是否有数据。
// 名称：FUN_0801a4e8
// 地址：0x801a4e8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_0801a4e8(int param_1)

{
  bool bVar1;
  ushort uVar2;

  uVar2 = _DAT_20001042;
  bVar1 = DAT_2000142a != '\0';
  if (bVar1) {
    DAT_2000142a = DAT_2000142a + -1;
    _DAT_20001430 = (uint)_DAT_20001042;
    *(char *)(param_1 + 0x20) = (char)(_DAT_20001042 >> 8);
    *(char *)(param_1 + 0x21) = (char)uVar2;
  }
  return bVar1;
}
