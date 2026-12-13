// 功能：功能未能确认。
// 名称：FUN_8004f19c
// 地址：0x8004f19c
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8004f19c(int param_1,int param_2,uint param_3)

{
  undefined4 unaff_retaddr;

  (*DAT_802004b0)(*(undefined2 *)(param_1 * 4 + -0x7fdf95d4),0xffffffff,
                  DAT_802015e4 & (DAT_802015d8 & param_3 | param_2 << 0x14),unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
