// 功能：功能未能确认；函数体调用了 FUN_8004c2ac。
// 名称：FUN_8004c5d8
// 地址：0x8004c5d8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8004c5d8(void)

{
  int iVar1;

  iVar1 = FUN_8004c2ac();
  **(uint **)(iVar1 + 0x1af4) = (ushort)**(uint **)(iVar1 + 0x1af4) | DAT_80201d40;
                    /* WARNING: Treating indirect jump as return */
  return;
}
