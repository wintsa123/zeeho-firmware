// 功能：把前三个输入字节扩展为半字，拆解第四字节的标志与数量，启用时按 0x80 步长读取表项并复制字段。
// 名称：FUN_80058614
// 地址：0x80058614
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80058614(byte *param_1)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  undefined1 *puVar6;
  char *pcVar7;
  int iVar8;
  undefined1 *puVar9;
  int iVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  int iVar13;
  char *pcVar14;
  char *pcStack_20;

  iVar5 = (*pcRam802004d8)();
  uRam80206bec = (ushort)*param_1;
  uRam80206bf8 = (ushort)param_1[1];
  uRam80206c04 = (ushort)param_1[2];
  bRam80206be1 = bRam80206be1 & 0xe0 | param_1[3] & 1 | (param_1[3] >> 4) << 1;
  if ((param_1[3] & 1) != 0) {
    puVar6 = (undefined1 *)0x80206d7c;
    iVar10 = 0;
    do {
      bVar1 = param_1[iVar10 + 4];
      *puRam80201ca8 = (char)(iVar5 + (uint)bVar1);
      iVar13 = iRam802013dc;
      iVar8 = (iVar5 + (uint)bVar1 & 0xffff) * 0x80;
      *puVar6 = *(undefined1 *)(iVar8 + iRam802013dc);
      puVar6[1] = *(undefined1 *)(iVar8 + 1 + iVar13);
      puVar6[2] = *(undefined1 *)(iVar8 + 2 + iVar13);
      puVar6[3] = *(undefined1 *)(iVar8 + 3 + iVar13);
      puVar11 = (undefined1 *)(iVar8 + iRam80201ca4);
      puVar12 = (undefined1 *)(iVar10 * 0x18 + -0x7fdf9280);
      puVar9 = (undefined1 *)(iVar8 + iRam80201cac);
      do {
        uVar2 = *puVar11;
        puVar11 = puVar11 + 1;
        *puVar12 = uVar2;
        puVar12 = puVar12 + 1;
      } while (puVar11 != puVar9);
      iVar10 = iVar10 + 1;
      puVar6 = puVar6 + 0x18;
    } while (iVar10 != 2);
    pcVar7 = (char *)0x80206d94;
    iVar10 = 0;
    do {
      bVar1 = param_1[(iVar10 + 1U & 1) + 4];
      cVar4 = (char)iVar10;
      *puRam80201ca8 = (char)((uint)bVar1 + iVar5);
      iVar13 = ((uint)bVar1 + iVar5 & 0xffff) * 0x80;
      pcVar14 = (char *)(iVar10 * 0x18 + -0x7fdf9280);
      pcStack_20 = (char *)(iVar13 + iRam802013dc);
      do {
        cVar3 = *pcVar14;
        pcVar14 = pcVar14 + 1;
        *pcStack_20 = cVar4 + cVar3;
        pcStack_20 = pcStack_20 + 1;
      } while (pcVar14 != pcVar7);
      iVar10 = iVar10 + 1;
      *(char *)(iVar13 + 0x14 + iRam802013dc) = cVar4 + pcVar7[-0x16] + '\x02';
      *(char *)(iVar13 + 0x15 + iRam802013dc) = cVar4 + pcVar7[-0x15] + '\x02';
      *(char *)(iVar13 + 0x16 + iRam802013dc) = cVar4 + pcVar7[-0x18] + '\x03';
      pcVar14 = pcVar7 + -0x17;
      pcVar7 = pcVar7 + 0x18;
      *(char *)(iVar13 + 0x16 + iRam8020148c) = cVar4 + *pcVar14 + '\x03';
    } while (iVar10 != 2);
  }
  return;
}
