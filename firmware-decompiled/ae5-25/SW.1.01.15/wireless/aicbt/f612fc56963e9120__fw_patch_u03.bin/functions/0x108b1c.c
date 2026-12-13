// 功能：功能未能确认；可见对 func_0x000c1d14 的调用。
// 名称：entry_00108b1c
// 地址：0x108b1c
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

undefined4 entry_00108b1c(undefined4 param_1,undefined4 param_2,uint param_3)

{
  byte bVar1;
  int iVar2;

  iVar2 = *(int *)((param_3 >> 8) * 4 + 0x16a95c);
  bVar1 = *(byte *)(iVar2 + 0x44);
  if ((bVar1 & 3) == 0) {
    func_0x000c1d14();
  }
  else {
    *(byte *)(iVar2 + 0x44) = bVar1 & 0xfc;
    func_0x000c1d14();
    *(byte *)(iVar2 + 0x44) = bVar1 & 3 | *(byte *)(iVar2 + 0x44) & 0xfc;
  }
  return 0;
}
