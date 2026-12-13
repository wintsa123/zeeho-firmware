// 功能：功能未能确认。
// 名称：FUN_8004f1bc
// 地址：0x8004f1bc
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8004f1bc(int param_1,int param_2,uint param_3)

{
  undefined4 unaff_retaddr;

  (*DAT_802004b0)(*(undefined2 *)(param_1 * 4 + -0x7fdf95bc),0xffffffff,
                  DAT_802015ec & (DAT_802015e0 & param_3 | param_2 << 0x14),unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
