// 功能：模式为 2 或 3 时选择数值 8，修改时钟配置后等待 0x40506030 与 0x22 相与的结果等于 2。
// 名称：entry_00106e84
// 地址：0x106e84
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_00106e84(int param_1)

{
  if (param_1 - 2U < 2) {
    _DAT_40500100 = 8;
    _DAT_40506008 = _DAT_40506008 & 0xfffbffff | 0x20000;
    do {
    } while ((_DAT_40506030 & 0x22) != 2);
  }
  return;
}
