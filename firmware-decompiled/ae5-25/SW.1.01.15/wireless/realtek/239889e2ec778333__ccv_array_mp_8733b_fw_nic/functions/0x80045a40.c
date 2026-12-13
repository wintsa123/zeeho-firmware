// 功能：功能未能确认。
// 名称：FUN_80045a40
// 地址：0x80045a40
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

undefined1 FUN_80045a40(undefined4 param_1,uint param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined *puVar3;

  *DAT_80201870 = (param_2 & 0x1ff) << 0x10 | DAT_80201584;
  iVar2 = (*DAT_80200744)(1);
  uVar1 = **(undefined1 **)(iVar2 + 0x187c);
  puVar3 = &DAT_80200000;
  (*DAT_80200744)();
  **(undefined4 **)(puVar3 + 0x1870) = 0;
                    /* WARNING: Treating indirect jump as return */
  return uVar1;
}
