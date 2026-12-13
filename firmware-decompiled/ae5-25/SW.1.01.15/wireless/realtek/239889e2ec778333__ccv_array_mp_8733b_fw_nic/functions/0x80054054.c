// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80054054
// 地址：0x80054054
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80054080) overlaps instruction at (ram,0x8005407c)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80054054(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  iVar1 = FUN_8005064c(s_phydm_init_mccdm_802025d4);
  *(undefined1 *)(iVar1 + 0x7588) = 0;
  uVar2 = 0;
  do {
    uVar3 = uVar2 + 1 ^ 0x20;
    FUN_80053ec0(uVar2);
    uVar2 = uVar2 + 1;
  } while (uVar3 != 0);
                    /* WARNING: Treating indirect jump as return */
  return;
}
