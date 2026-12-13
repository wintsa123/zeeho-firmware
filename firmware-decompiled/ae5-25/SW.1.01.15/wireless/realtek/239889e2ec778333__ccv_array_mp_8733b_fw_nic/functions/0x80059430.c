// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80059430
// 地址：0x80059430
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80059460) overlaps instruction at (ram,0x8005945c)
    */

void FUN_80059430(void)

{
  if ((DAT_80206bc0 & 1) != 0) {
    DAT_80206bbc = DAT_80206bbc | 1;
  }
  FUN_8004fba4();
                    /* WARNING: Treating indirect jump as return */
  return;
}
