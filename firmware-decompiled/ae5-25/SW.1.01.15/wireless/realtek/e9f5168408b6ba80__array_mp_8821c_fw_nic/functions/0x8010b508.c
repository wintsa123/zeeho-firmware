// 功能：功能未能确认；按 MIPS16 独立重试仍未得到完整正文，延迟槽和间接调用需结合原指令核对，正文不完整。
// 名称：FUN_8010b508
// 地址：0x8010b508
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010b508(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;

  iVar1 = func_0x8003b8e4(0);
  (**(code **)(iVar1 + 0x72c0))();
  uVar3 = FUN_80039d08(0xc00,0xffffffff);
  uVar2 = 0;
  (*(code *)((ulonglong)uVar3 >> 0x20))(0,0xffffffff,(uint)uVar3 & 0xfffffffc);
  _DAT_80207d98 = FUN_80039e34(0,uVar2,0xffffffff);
  iVar1 = FUN_80039e80();
  **(byte **)(iVar1 + -0x1ae4) = **(byte **)(iVar1 + -0x1ae4) & 0xfe;
  FUN_80039d08(0x8b4,0xffffffff);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
