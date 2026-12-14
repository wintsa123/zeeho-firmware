// 功能：依次将前四个参数整字写入 0x9c000228、0x9c00022c、0x9c000230 和 0x9c000234。
// 名称：FUN_00f28c18
// 地址：0xf28c18
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f28c18(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _DAT_9c000228 = param_1;
  _DAT_9c00022c = param_2;
  _DAT_9c000230 = param_3;
  _DAT_9c000234 = param_4;
  return;
}
