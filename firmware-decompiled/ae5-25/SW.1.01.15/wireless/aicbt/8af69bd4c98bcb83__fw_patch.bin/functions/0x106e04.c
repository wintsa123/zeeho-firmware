// 功能：功能未能确认；可见对 func_0x00081f98、func_0x000d39c0 的调用。
// 名称：FUN_00106e04
// 地址：0x106e04
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

void FUN_00106e04(undefined4 param_1,undefined1 param_2,undefined2 param_3)

{
  undefined1 *puVar1;

  puVar1 = (undefined1 *)func_0x00081f98(0x1101,0,param_1,4);
  *puVar1 = param_2;
  *(undefined2 *)(puVar1 + 2) = param_3;
  func_0x000d39c0();
  return;
}
