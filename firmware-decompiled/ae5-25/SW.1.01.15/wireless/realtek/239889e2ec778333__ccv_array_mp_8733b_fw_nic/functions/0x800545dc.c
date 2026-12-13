// 功能：功能未能确认；函数体调用了 FUN_8004f0d0。
// 名称：FUN_800545dc
// 地址：0x800545dc
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_800545dc(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int extraout_v1;

  FUN_8004f0d0(0x1a38,0x3f80);
  uVar2 = FUN_8004f0d0(0x1a38,DAT_802019d0);
  uVar1 = *(undefined1 *)(extraout_v1 + 0x10);
  *(undefined1 *)(param_1 + 0x72) = uVar2;
  *(undefined1 *)(param_1 + 0x71) = uVar1;
                    /* WARNING: Treating indirect jump as return */
  return;
}
