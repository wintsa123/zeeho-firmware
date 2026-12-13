// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_800321c8
// 地址：0x800321c8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_800321c8(void)

{
  code *pcVar1;
  undefined4 unaff_retaddr;

  pcVar1 = (code *)(*DAT_8020724c)(&DAT_80207ee1,0,1);
  (*pcVar1)(&DAT_80207ee2,0,2,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
