// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80047554
// 地址：0x80047554
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80047582) overlaps instruction at (ram,0x80047580)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80047554(void)

{
  undefined4 unaff_retaddr;

  (*DAT_8020024c)(0x80047ef1,0,5,unaff_retaddr,*_DAT_802046e8 ^ 9);
                    /* WARNING: Treating indirect jump as return */
  return 0xff;
}
