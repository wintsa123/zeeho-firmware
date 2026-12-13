// 功能：功能未能确认；按 MIPS16 独立重试仍未得到完整正文，延迟槽和间接调用需结合原指令核对，正文不完整。
// 名称：FUN_80058614
// 地址：0x80058614
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80058614(byte *param_1)

{
  undefined1 uVar1;
  char cVar2;
  char cVar3;
  code *pcVar4;
  undefined1 *puVar5;
  char *pcVar6;
  code *pcVar7;
  int iVar8;
  undefined1 *puVar9;
  int iVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  int iVar13;
  char *pcVar14;
  char *local_20;

  pcVar4 = DAT_802004d8;
  (*DAT_802004d8)();
  _DAT_80206bec = (ushort)*param_1;
  _DAT_80206bf8 = (ushort)param_1[1];
  _DAT_80206c04 = (ushort)param_1[2];
  DAT_80206be1 = DAT_80206be1 & 0xe0 | param_1[3] & 1 | (param_1[3] >> 4) << 1;
  if ((param_1[3] & 1) != 0) {
    puVar5 = &DAT_80206d7c;
    iVar10 = 0;
    do {
      pcVar7 = pcVar4 + param_1[iVar10 + 4];
      *DAT_80201ca8 = (char)pcVar7;
      iVar13 = DAT_802013dc;
      iVar8 = ((uint)pcVar7 & 0xffff) * 0x80;
      *puVar5 = *(undefined1 *)(iVar8 + DAT_802013dc);
      puVar5[1] = *(undefined1 *)(iVar8 + 1 + iVar13);
      puVar5[2] = *(undefined1 *)(iVar8 + 2 + iVar13);
      puVar5[3] = *(undefined1 *)(iVar8 + 3 + iVar13);
      puVar11 = (undefined1 *)(iVar8 + DAT_80201ca4);
      puVar12 = (undefined1 *)(iVar10 * 0x18 + -0x7fdf9280);
      puVar9 = (undefined1 *)(iVar8 + DAT_80201cac);
      do {
        uVar1 = *puVar11;
        puVar11 = puVar11 + 1;
        *puVar12 = uVar1;
        puVar12 = puVar12 + 1;
      } while (puVar11 != puVar9);
      iVar10 = iVar10 + 1;
      puVar5 = puVar5 + 0x18;
    } while (iVar10 != 2);
    pcVar6 = (char *)0x80206d94;
    iVar10 = 0;
    do {
      pcVar7 = pcVar4 + param_1[(iVar10 + 1U & 1) + 4];
      cVar3 = (char)iVar10;
      *DAT_80201ca8 = (char)pcVar7;
      iVar13 = ((uint)pcVar7 & 0xffff) * 0x80;
      pcVar14 = (char *)(iVar10 * 0x18 + -0x7fdf9280);
      local_20 = (char *)(iVar13 + DAT_802013dc);
      do {
        cVar2 = *pcVar14;
        pcVar14 = pcVar14 + 1;
        *local_20 = cVar3 + cVar2;
        local_20 = local_20 + 1;
      } while (pcVar14 != pcVar6);
      iVar10 = iVar10 + 1;
      *(char *)(iVar13 + 0x14 + DAT_802013dc) = cVar3 + pcVar6[-0x16] + '\x02';
      *(char *)(iVar13 + 0x15 + DAT_802013dc) = cVar3 + pcVar6[-0x15] + '\x02';
      *(char *)(iVar13 + 0x16 + DAT_802013dc) = cVar3 + pcVar6[-0x18] + '\x03';
      pcVar14 = pcVar6 + -0x17;
      pcVar6 = pcVar6 + 0x18;
      *(char *)(iVar13 + 0x16 + DAT_8020148c) = cVar3 + *pcVar14 + '\x03';
    } while (iVar10 != 2);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
