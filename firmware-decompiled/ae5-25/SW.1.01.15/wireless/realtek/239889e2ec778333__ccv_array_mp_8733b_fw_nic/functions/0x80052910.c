// 功能：功能未能确认；函数体调用了 FUN_80051b88、FUN_8004ff14。
// 名称：FUN_80052910
// 地址：0x80052910
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80052910(byte param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  undefined1 uVar1;
  int extraout_v1;
  uint uVar2;
  undefined4 unaff_retaddr;
  undefined4 local_18;
  undefined4 local_14;

  uVar2 = (uint)param_1;
  local_18 = CONCAT13(param_1,CONCAT12(param_2,(undefined2)local_18));
  local_14 = CONCAT13((char)*(undefined2 *)(&DAT_8020762c + uVar2 * 0x30),
                      CONCAT12((char)*(undefined2 *)(uVar2 * 0x30 + -0x7fdf89d2),
                               CONCAT11(param_4,(undefined1)local_14)));
  uVar1 = FUN_80051b88(*(undefined1 *)(uVar2 + 0x80207bb8),*(undefined1 *)(uVar2 + 0x80207ba8));
  *(undefined1 *)(extraout_v1 + 0x19) = uVar1;
  *(undefined1 *)(extraout_v1 + 0x10) = 0xc;
  *(undefined2 *)(extraout_v1 + 0x1e) = 8;
  FUN_8004ff14(local_18,local_14,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
