// 功能：返回控制台 tty_driver，并通过 param_2 输出设备对应的控制台编号（0 表示当前控制台）。
// 名称：vt_console_device
// 地址：0xc055f6c4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 vt_console_device(int param_1,int *param_2)

{
  if (*(short *)(param_1 + 0x2a) == 0) {
    *param_2 = _DAT_c084861c;
    return _DAT_c0848620;
  }
  *param_2 = *(short *)(param_1 + 0x2a) + -1;
  return _DAT_c0848620;
}
