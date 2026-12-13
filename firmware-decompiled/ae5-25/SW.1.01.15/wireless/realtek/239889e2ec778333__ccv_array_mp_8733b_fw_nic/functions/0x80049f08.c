// 功能：功能未能确认；按 MIPS16 独立重试仍未得到完整正文，延迟槽和间接调用需结合原指令核对，正文不完整。
// 名称：FUN_80049f08
// 地址：0x80049f08
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_80049f08(void)

{
  uint uVar1;
  undefined4 *puVar2;
  uint *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;

  puVar3 = DAT_80201b50;
  puVar2 = DAT_8020180c;
  *DAT_8020180c = 0x80049f09;
  if ((*puVar3 & 1) == 0) {
    *puVar2 = 0x80049f0a;
    return;
  }
  uVar9 = *DAT_80201b54;
  uVar8 = *DAT_80201b58;
  uVar7 = *DAT_80201b5c;
  uVar6 = *DAT_80201b60;
  uVar5 = *DAT_80201b64;
  iVar4 = *DAT_80201b68;
  if (iVar4 != 0) {
    *DAT_80201b6c = 1;
    *DAT_80201b70 = uVar9;
    *DAT_80201954 = uVar8;
    *DAT_80201b74 = uVar7;
    *DAT_80201b78 = uVar6;
    *DAT_80201b7c = uVar5;
    uVar1 = DAT_8020158c;
    *DAT_80201b80 = iVar4;
    *DAT_80201840 = *DAT_80201840 | uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}
