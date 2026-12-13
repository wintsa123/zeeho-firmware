// 功能：功能未能确认；函数体调用了 FUN_8004f0b0。
// 名称：FUN_800545bc
// 地址：0x800545bc
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_800545bc(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int extraout_v1;

  FUN_8004f0b0(0x1a38,0x3f80);
  uVar2 = FUN_8004f0b0(0x1a38,DAT_802019c8);
  uVar1 = *(undefined1 *)(extraout_v1 + 0x10);
  *(undefined1 *)(param_1 + 0x72) = uVar2;
  *(undefined1 *)(param_1 + 0x71) = uVar1;
                    /* WARNING: Treating indirect jump as return */
  return;
}
