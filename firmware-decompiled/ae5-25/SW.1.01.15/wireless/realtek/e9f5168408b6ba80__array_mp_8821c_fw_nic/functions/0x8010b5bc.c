// 功能：功能未能确认；按 MIPS16 独立重试仍未得到完整正文，延迟槽和间接调用需结合原指令核对，正文不完整。
// 名称：FUN_8010b5bc
// 地址：0x8010b5bc
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010b5bc(void)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;

  *_DAT_8003e8f0 = *_DAT_8003e8f0 | 2;
  *_DAT_8003e804 = 0xff;
  *_DAT_8003e8f4 = 9;
  *_DAT_8003e524 = 0x86;
  puVar3 = &DAT_80200000;
  uVar1 = FUN_80039d08(&DAT_80200000,0xffffffff);
  iVar2 = (**(code **)(puVar3 + 0x74d0))(0x8b4,0xffffffff,uVar1 & 0xffffffbf);
  **(byte **)(iVar2 + -0x1ae4) = **(byte **)(iVar2 + -0x1ae4) | 1;
  iVar2 = (*DAT_802074dc)();
  FUN_80039e80(0xc00,0,0xffffffff,*(ushort *)(iVar2 + 0x7d98) | _DAT_8003e3c8);
  puVar3 = &DAT_80200000;
  uVar1 = FUN_80039d08(&DAT_80200000,0xffffffff);
  (**(code **)(puVar3 + 0x74d0))(1,0xffffffff,uVar1 | 3);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
