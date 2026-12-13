// 功能：功能未能确认；可见调用方 entry_0010298c。
// 名称：FUN_001021b8
// 地址：0x1021b8
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

bool FUN_001021b8(int param_1)

{
  return (*(uint *)(*(int *)(&DAT_0016a258 + param_1 * 4) + 0x184) & 0xff00ff00) == 0x1000100;
}
