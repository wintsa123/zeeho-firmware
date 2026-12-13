// 功能：功能未能确认；按 MIPS16 独立重试仍未得到完整正文，延迟槽和间接调用需结合原指令核对，正文不完整。
// 名称：FUN_8004cb94
// 地址：0x8004cb94
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_8004cb94(void)

{
  uint uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 local_18 [16];

  puVar4 = local_18;
  uVar1 = FUN_8004c8cc(puVar4);
  do {
    if (((uVar1 & 0xff00) == 0x1000) || ((uVar1 & 0xff00) == 0)) {
      iVar3 = DAT_80201410;
    }
    else {
      iVar3 = DAT_80201414;
    }
    puVar2 = (undefined1 *)(uVar1 + iVar3);
    uVar1 = uVar1 + 1;
    *puVar2 = *puVar4;
    puVar4 = puVar4 + 1;
  } while (uVar1 != 0x1aa);
  puVar4 = local_18;
  uVar1 = FUN_8004c9a8(puVar4);
  do {
    if (((uVar1 & 0xff00) == 0x1000) || ((uVar1 & 0xff00) == 0)) {
      iVar3 = DAT_80201410;
    }
    else {
      iVar3 = DAT_80201414;
    }
    puVar2 = (undefined1 *)(uVar1 + iVar3);
    uVar1 = uVar1 + 1;
    *puVar2 = *puVar4;
    puVar4 = puVar4 + 1;
  } while (uVar1 != 0x1af);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
