// 功能：功能未能确认；按 MIPS16 独立重试仍未得到完整正文，延迟槽和间接调用需结合原指令核对，正文不完整。
// 名称：FUN_8004cd6c
// 地址：0x8004cd6c
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_8004cd6c(void)

{
  undefined1 *puVar1;
  int iVar2;

  puVar1 = (undefined1 *)(*DAT_80200174)(DAT_802018f4,0,0x280);
  do {
    *puVar1 = 4;
    puVar1 = puVar1 + 0x28;
  } while (DAT_8020192c != puVar1);
  iVar2 = (*DAT_80200174)(DAT_80201910,0,0x80);
  **(undefined1 **)(iVar2 + 0x1ae4) = 5;
  *DAT_80201ae8 = 0;
  *DAT_80201aec = *DAT_80201aec & 0xe000;
  *DAT_80201494 = 0;
  *DAT_80201af0 = 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
