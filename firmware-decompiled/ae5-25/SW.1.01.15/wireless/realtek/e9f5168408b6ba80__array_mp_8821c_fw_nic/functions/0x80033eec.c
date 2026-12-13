// 功能：功能未能确认；可见对 func_0x80103eb8 的调用。
// 名称：FUN_80033eec
// 地址：0x80033eec
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80033eec(void)

{
  undefined8 uVar1;

  FUN_80103e30(0x3ec,_DAT_8003e984,0xf);
  uVar1 = func_0x80103eb8();
  if (((uint)((ulonglong)uVar1 >> 0x20) & (uint)uVar1) == 0xb) {
    *_DAT_8003e988 = *_DAT_8003e988 & _DAT_8003e98c;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
