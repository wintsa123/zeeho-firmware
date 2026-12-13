// 功能：功能未能确认；函数体调用了 FUN_80054e44。
// 名称：FUN_80054eb8
// 地址：0x80054eb8
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80054eb8(void)

{
  undefined4 uVar1;
  undefined4 unaff_retaddr;

  FUN_80054e44(0x80207218,0,0xbc,DAT_8020141c,0);
  uVar1 = FUN_80054e44();
  FUN_80054e44(0x80207218,uVar1,0xbc,unaff_retaddr,uVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}
