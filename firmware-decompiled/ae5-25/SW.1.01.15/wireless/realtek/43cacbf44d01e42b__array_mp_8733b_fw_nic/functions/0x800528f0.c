// 功能：功能未能确认；函数体调用了 FUN_80051b68、FUN_8004fef4。
// 名称：FUN_800528f0
// 地址：0x800528f0
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_800528f0(byte param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  undefined1 uVar1;
  int extraout_v1;
  uint uVar2;
  undefined4 unaff_retaddr;
  undefined4 local_18;
  undefined4 local_14;

  uVar2 = (uint)param_1;
  local_18 = CONCAT13(param_1,CONCAT12(param_2,(undefined2)local_18));
  local_14 = CONCAT13((char)*(undefined2 *)(&DAT_80207614 + uVar2 * 0x30),
                      CONCAT12((char)*(undefined2 *)(uVar2 * 0x30 + -0x7fdf89ea),
                               CONCAT11(param_4,(undefined1)local_14)));
  uVar1 = FUN_80051b68(*(undefined1 *)(uVar2 + 0x80207ba0),*(undefined1 *)(uVar2 + 0x80207b90));
  *(undefined1 *)(extraout_v1 + 0x19) = uVar1;
  *(undefined1 *)(extraout_v1 + 0x10) = 0xc;
  *(undefined2 *)(extraout_v1 + 0x1e) = 8;
  FUN_8004fef4(local_18,local_14,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
