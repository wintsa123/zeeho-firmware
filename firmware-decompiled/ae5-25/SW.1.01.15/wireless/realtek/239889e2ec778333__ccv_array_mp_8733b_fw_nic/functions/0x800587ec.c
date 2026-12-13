// 功能：功能未能确认。
// 名称：FUN_800587ec
// 地址：0x800587ec
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_800587ec(undefined1 *param_1)

{
  int extraout_v1;
  undefined1 auStack_18 [16];

  (*DAT_8020051c)(*param_1,param_1[1] & 0xf,(byte)param_1[1] >> 4);
  *(undefined1 *)(extraout_v1 + 0x10) = 0x10;
  *(undefined2 *)(extraout_v1 + 0x1e) = 1;
  *(undefined1 *)(extraout_v1 + 0x12) = *param_1;
  (*DAT_80200520)(auStack_18);
                    /* WARNING: Treating indirect jump as return */
  return;
}
