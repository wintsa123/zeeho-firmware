// 功能：功能未能确认。
// 名称：FUN_80102d58
// 地址：0x80102d58
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80102d58(int param_1,int param_2)

{
  int extraout_v1;
  undefined4 unaff_retaddr;

  *(char *)(param_2 + 1) = DAT_80208901;
  DAT_80208901 = DAT_80208901 + '\x01';
  (*DAT_80207250)(param_1 + _DAT_80037374,param_2,2);
  (*DAT_80207250)(param_1 + *(int *)(extraout_v1 + 0x7380),param_2 + 2,
                  *(undefined1 *)(param_2 + 0xe),unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
