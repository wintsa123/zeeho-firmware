// 功能：功能未能确认。读取 0x8012009f 的字节，写入 a0+0x2b8 指向的字节，比较 a0 与 3，通过 0x80114a3c 的字面量 0x80035d99 转交处理。
// 名称：FUN_80114818
// 地址：0x80114818
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80114818(ushort *param_1,int param_2)

{
  char cVar1;
  ushort uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined2 uStack_48;
  undefined1 uStack_46;
  undefined1 uStack_45;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 auStack_20 [2];
  int iStack_18;
  char *pcStack_14;

  iVar4 = iRam80114a38;
  uVar2 = param_1[8];
  uVar6 = (uint)uVar2;
  iStack_18 = *(int *)(iRam80114a38 + uVar6 * 700 + 0x58);
  (*pcRam80114a3c)(auStack_20,*(undefined1 *)((int)param_1 + 9));
  pcVar3 = pcRam80114a40;
  if ((((*param_1 & 0x800) == 0) || ((param_1[1] & 8) != 0)) && (*pcRam80114a40 == '\0')) {
    if (((*param_1 & 0x3ff) != 0) && (param_2 == 1)) {
      *(undefined1 *)(iVar4 + uVar6 * 700 + 0x2b8) = 0;
    }
  }
  else {
    iVar5 = iVar4 + uVar6 * 700;
    *(char *)(iVar5 + 0x2b8) = *(char *)(iVar5 + 0x2b8) + '\x01';
    cVar1 = *pcVar3;
    if (cVar1 != '\0') {
      *(char *)(iVar5 + 0x2b8) = cVar1;
      *pcVar3 = '\0';
    }
    pcVar3 = pcRam80114a44;
    if (*pcRam80114a44 == '\0') {
      if (*(char *)(iVar4 + uVar6 * 700 + 0x2b8) == '\x03') {
        *(undefined1 *)(iStack_18 + 0x50) = 1;
        pcStack_14 = pcVar3;
        (*pcRam80114a48)(uVar6,iStack_18);
        (*pcRam80114a4c)(iStack_18,5);
        *pcStack_14 = '\x01';
      }
      iVar5 = iVar4 + uVar6 * 700;
      if (3 < *(byte *)(iVar5 + 0x2b8)) {
        *(undefined1 *)(iVar5 + 0xff) = 0xe;
        *(undefined1 *)(iVar5 + 0x100) = 0;
        iVar5 = (*pcRam80114a50)(uVar6,0xe);
        if (iVar5 == 0) {
          (*pcRam80114a58)(2,0xfa,0x387e,0x2583,1,uRam80114a54,auStack_20[0]);
        }
        *(undefined1 *)(iVar4 + uVar6 * 700 + 0x2b8) = 0;
        goto LAB_80114910;
      }
    }
    iVar4 = iVar4 + uVar6 * 700;
    if (*(char *)(iVar4 + 0x2b8) != '\0') {
      (*pcRam80114a60)(uVar6,&uStack_24,&uStack_28,&uStack_2c,&uStack_30,&uStack_34);
      (*pcRam80114a58)(2,0xfa,0x3894,0x2584,0x12,uRam80114a54,auStack_20[0],
                       *(undefined1 *)(iVar4 + 0x2b8),uVar6,*(undefined1 *)((int)param_1 + 9),
                       (char)param_1[4],*param_1 & 0x3ff,*(byte *)((int)param_1 + 1) >> 4 & 3,
                       *(undefined1 *)(iVar4 + 0xb7),(byte)param_1[1] >> 1 & 1,
                       (byte)param_1[1] >> 3 & 1,param_1[1],*param_1,uStack_24,uStack_28,uStack_2c,
                       uStack_30,uStack_34);
      if ((*pbRam80114a64 & 0x40) != 0) {
        uStack_46 = (undefined1)uVar2;
        uStack_48 = 0x40;
        uStack_45 = *(undefined1 *)(iVar4 + 0x2b8);
        uStack_44 = uStack_24;
        uStack_40 = uStack_28;
        uStack_3c = uStack_2c;
        uStack_38 = uStack_30;
        (*pcRam80114a68)(0xff,&uStack_48,0x14);
      }
    }
  }
LAB_80114910:
  if (*(char *)(iStack_18 + 0x26) != '\x02') {
    iVar4 = iRam80114a5c + uVar6 * 0x1c;
    *(undefined4 *)(iVar4 + 0x10) = 0;
    *(undefined4 *)(iVar4 + 0xc) = 0;
  }
  return 1;
}
