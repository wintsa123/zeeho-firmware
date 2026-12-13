// 功能：功能未能确认；可见对 func_0x00090840、func_0x000841f0 的调用。
// 名称：entry_0010a5dc
// 地址：0x10a5dc
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

undefined4 entry_0010a5dc(void)

{
  int iVar1;

  (*(code *)&SUB_000a90dc)();
  iVar1 = func_0x00090840();
  if (iVar1 != 0) {
    FUN_0010a554();
    func_0x000841f0("scan_en\n");
  }
  return 0;
}
