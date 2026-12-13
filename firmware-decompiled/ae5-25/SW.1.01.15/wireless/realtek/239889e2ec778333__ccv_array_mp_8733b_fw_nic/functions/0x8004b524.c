// 功能：功能未能确认；按 MIPS16 独立重试仍未得到完整正文，延迟槽和间接调用需结合原指令核对，正文不完整。
// 名称：FUN_8004b524
// 地址：0x8004b524
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8004b524(void)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = DAT_80201c58;
  DAT_80206dac = DAT_80206dac | 0x80;
  DAT_80207056 = 1;
  if (DAT_80206ea8 != '\0') {
    DAT_80206db0 = 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  DAT_80206db0 = 1;
  *DAT_80201c58 = _DAT_80206dc0;
  if ((puVar1 != (undefined4 *)0x0) && (FUN_800427a4(), (DAT_802051dd & 8) != 0)) {
    *DAT_802014ac = 0;
    *DAT_80201c68 = 0;
    *DAT_80201c60 = *DAT_80201c60 | 0x80;
  }
  *DAT_80201bec = *DAT_80201bec | 0x10;
  iVar2 = FUN_8004b3dc(1);
  **(byte **)(iVar2 + 0x1c58) = **(byte **)(iVar2 + 0x1c58) | 1;
  if (DAT_80206638 == '\x01') {
    *DAT_802018c4 = *DAT_802018c4 & 0xfe;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
