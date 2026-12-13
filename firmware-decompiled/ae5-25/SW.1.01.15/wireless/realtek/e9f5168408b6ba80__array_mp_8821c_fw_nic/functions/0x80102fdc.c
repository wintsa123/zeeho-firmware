// 功能：功能未能确认；可见对 DAT_80207dba 执行掩码为 0xfe 的按位与操作。
// 名称：FUN_80102fdc
// 地址：0x80102fdc
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80102fdc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_retaddr;

  DAT_80207dba = DAT_80207dba & 0xfe;
  FUN_80032e5c(0,DAT_80207db0 >> 5,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
