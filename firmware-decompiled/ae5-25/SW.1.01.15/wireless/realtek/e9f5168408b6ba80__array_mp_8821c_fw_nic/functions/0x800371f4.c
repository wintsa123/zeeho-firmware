// 功能：功能未能确认；可见对 func_0x801071b4 的调用。
// 名称：FUN_800371f4
// 地址：0x800371f4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_800371f4(uint param_1)

{
  char cVar1;
  char cVar2;

  cVar2 = '\x14';
  cVar1 = func_0x801071b4();
  (&DAT_80207cf0)[((param_1 & 0xff) + 0x4a) * 8] = cVar1 * cVar2;
                    /* WARNING: Treating indirect jump as return */
  return;
}
