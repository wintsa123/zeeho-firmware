// 功能：功能未能确认；可见对 func_0x8003c030、func_0x8003bffc 的调用。
// 名称：FUN_80103268
// 地址：0x80103268
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80103268(void)

{
  int iVar1;
  undefined8 uVar2;

  (*DAT_80207278)(0xff,4,0);
  iVar1 = FUN_80032394(1);
  uVar2 = func_0x8003c030(*(undefined1 *)(iVar1 + -0x7c82));
  func_0x8003bffc(4,((uint)((ulonglong)uVar2 >> 0x20) | (uint)uVar2) & 0xff);
  func_0x8003c7c0();
                    /* WARNING: Treating indirect jump as return */
  return;
}
