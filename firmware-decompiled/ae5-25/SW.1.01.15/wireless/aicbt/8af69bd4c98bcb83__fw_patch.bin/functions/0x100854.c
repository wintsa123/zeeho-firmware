// 功能：功能未能确认；可见对 func_0x00082754 的调用。
// 名称：entry_00100854
// 地址：0x100854
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

void entry_00100854(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = func_0x00082754(param_2);
  if (iVar1 == 0x15) {
    DAT_0010c392 = *(undefined1 *)(param_1 + 3);
  }
  (*(code *)&SUB_000a2950)(param_1,param_2);
  return;
}
