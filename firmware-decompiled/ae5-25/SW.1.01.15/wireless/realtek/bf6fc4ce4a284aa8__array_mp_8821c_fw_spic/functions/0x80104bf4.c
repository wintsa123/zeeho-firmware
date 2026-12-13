// 功能：功能未能确认。
// 名称：FUN_80104bf4
// 地址：0x80104bf4
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80104bf4(int param_1,int param_2,uint param_3)

{
  undefined4 unaff_retaddr;

  (*DAT_802074d0)(*(undefined2 *)(&DAT_80204300 + param_1 * 4),0xffffffff,
                  _DAT_80037320 & (_DAT_8003731c & param_3 | param_2 << 0x14),unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
