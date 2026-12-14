// 功能：按模式 1 与 2、3 选择不同的外部准备例程和寄存器配置序列，后一分支还检查 0x40344058 的状态。
// 名称：FUN_00100d40
// 地址：0x100d40
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00100d40(int param_1)

{
  if (param_1 == 1) {
    func_0x00088c64();
    entry_001009ac();
  }
  else if (param_1 - 2U < 2) {
    func_0x00088e68();
    _DAT_4034201c = _DAT_4034201c | 0x40000000;
    entry_00100bd0();
    if (-1 < (int)(_DAT_40344058 << 10)) {
      _DAT_40344058 = _DAT_40344058 & 0xff7fffff | 0x800000;
    }
  }
  return;
}
