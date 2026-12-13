// 功能：功能未能确认；函数体调用了 FUN_800405bc、FUN_800495c4。
// 名称：FUN_8004c1a0
// 地址：0x8004c1a0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

undefined4 FUN_8004c1a0(void)

{
  int iVar1;
  undefined1 auStack_10 [8];

  iVar1 = FUN_800405bc(0);
  **(uint **)(iVar1 + 0x1824) = **(uint **)(iVar1 + 0x1824) | DAT_80201584;
  (*DAT_80200494)(0x41d,1,0,5000,auStack_10);
  FUN_800495c4();
                    /* WARNING: Treating indirect jump as return */
  return 0xff;
}
