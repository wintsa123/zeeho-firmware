// 功能：功能未能确认；函数体调用了 FUN_800326a4。
// 名称：FUN_80104fac
// 地址：0x80104fac
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

void FUN_80104fac(void)

{
  byte bVar1;

  bVar1 = FUN_800326a4(0,0xff7e,1 << (DAT_8020889c & 0x1f) & 0xff);
  DAT_8020889c = bVar1 ^ 1;
                    /* WARNING: Treating indirect jump as return */
  return;
}
