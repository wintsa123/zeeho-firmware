// 功能：功能未能确认；可见将 0 写入 DAT_80200218 的操作。
// 名称：FUN_80031898
// 地址：0x80031898
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

void FUN_80031898(void)

{
  uint uVar1;
  undefined4 unaff_retaddr;

  DAT_80200218 = 0;
  uVar1 = 0;
  FUN_800326a4(1,2,0);
  FUN_800326a4(1,3,uVar1 >> 8,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
