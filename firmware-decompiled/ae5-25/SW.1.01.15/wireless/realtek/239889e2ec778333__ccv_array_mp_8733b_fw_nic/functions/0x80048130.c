// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80048130
// 地址：0x80048130
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80048164) overlaps instruction at (ram,0x80048160)
    */

void FUN_80048130(int param_1)

{
  (*DAT_80200178)(*(undefined1 *)(param_1 + 1),param_1,1);
  FUN_80042378();
  FUN_800423c8();
  FUN_800424c4();
  DAT_80206ea9 = 1;
                    /* WARNING: Treating indirect jump as return */
  return;
}
