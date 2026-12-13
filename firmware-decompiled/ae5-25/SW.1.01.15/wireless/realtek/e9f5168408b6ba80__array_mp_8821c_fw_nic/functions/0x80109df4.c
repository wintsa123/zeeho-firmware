// 功能：功能未能确认。
// 名称：FUN_80109df4
// 地址：0x80109df4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80109df4(int param_1,int param_2,uint param_3)

{
  undefined4 unaff_retaddr;

  (*DAT_802074d0)(*(undefined2 *)(&DAT_80204300 + param_1 * 4),0xffffffff,
                  _DAT_8003e634 & (_DAT_8003e4d4 & param_3 | param_2 << 0x14),unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
