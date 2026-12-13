// 功能：功能未能确认；函数体调用了 FUN_801064d4。
// 名称：FUN_800345f0
// 地址：0x800345f0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_800345f0(void)

{
  undefined4 unaff_retaddr;

  if (cRam802042f4 == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_801064d4(0x8003e9c0);
  }
  (*DAT_802074d0)(0x1b10,0xffffffff,uRam8003e4c4,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
