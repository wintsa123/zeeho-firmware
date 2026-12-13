// 功能：功能未能确认；可见将 param_1 写入 *_DAT_8003e41c 的操作。
// 名称：FUN_801015e4
// 地址：0x801015e4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801015e4(undefined1 param_1)

{
  int in_v0;

  **(undefined1 **)(in_v0 + -0x1bf8) = param_1;
  *_DAT_8003e41c = param_1;
  return;
}
