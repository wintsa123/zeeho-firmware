// 功能：功能未能确认；可见对 func_0x000841b0 的调用。
// 名称：entry_00107468
// 地址：0x107468
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

undefined4 entry_00107468(void)

{
  undefined4 uVar1;
  undefined4 in_r3;

  uVar1 = (*(code *)&SUB_000c1920)();
  func_0x000841b0("opllc:%x\n",in_r3);
  return uVar1;
}
