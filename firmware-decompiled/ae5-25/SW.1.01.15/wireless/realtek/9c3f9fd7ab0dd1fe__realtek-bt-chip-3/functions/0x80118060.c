// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80118060
// 地址：0x80118060
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_80118060(int param_1,int param_2)

{
  undefined1 uVar1;
  byte bVar2;
  undefined2 uVar3;
  ushort uVar4;
  undefined2 uVar5;
  short sVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  byte bVar10;
  byte bVar11;
  uint uVar12;
  code *UNRECOVERED_JUMPTABLE;

  iVar8 = DAT_80118290;
  if (-1 < *DAT_8011828c) goto LAB_80118100;
  bVar10 = *(byte *)(param_1 + 4) & 1;
  uVar1 = *(undefined1 *)(param_1 + 5);
  iVar9 = DAT_80118290 + param_2 * 700;
  if (*(char *)(iVar9 + 0xb2) == '\x04') {
    *(byte *)(iVar9 + 0x20b) = *(byte *)(iVar9 + 0x20b) & 0xfe | bVar10;
LAB_801180ac:
    iVar8 = iVar8 + param_2 * 700;
    if ((*(byte *)(iVar8 + 0xd0) != bVar10) || ((*(ushort *)(iVar8 + 0x80) & 4) != 0)) {
      uVar3 = *(undefined2 *)(param_1 + 6);
      uVar4 = *(ushort *)(param_1 + 10);
      uVar5 = *(undefined2 *)(param_1 + 8);
      sVar6 = *(short *)(param_1 + 0xc);
      if ((*DAT_80118298 & 8) != 0) {
        bVar7 = *DAT_80118298 & 7;
        bVar11 = 0;
        bVar2 = *(byte *)(DAT_80118290 + param_2 * 700 + 0x20c);
        if (bVar2 < bVar7) {
          bVar11 = bVar2 + 1;
        }
        *(byte *)(DAT_80118290 + param_2 * 700 + 0x20c) = bVar11;
        if (bVar7 == bVar11) {
          uVar12 = 2;
          if (1 < uVar4) {
            uVar12 = ((int)(short)uVar4 & 0x7fU) << 1;
          }
          if (sVar6 != 0) {
            uVar12 = uVar12 + 2 & 0xff;
          }
          iVar8 = (*DAT_8011829c)(param_2,0,uVar5,uVar12,uVar3);
          iVar9 = DAT_80118290 + param_2 * 700;
          (*DAT_801182a4)(4,0xfa,0x741b,0x17da,2,PTR_DAT_801182a0,iVar8,
                          *(undefined1 *)(iVar9 + 0x20c));
          if (iVar8 != 0) {
            *(undefined1 *)(iVar9 + 0x20c) = 0;
            (*DAT_801182a8)(param_2,0x17,bVar10,0x16,0);
            *(undefined2 *)(iVar9 + 0x94) = uVar5;
            *(ushort *)(iVar9 + 0x98) = uVar4;
            *(short *)(iVar9 + 0x9c) = sVar6;
            *(undefined2 *)(iVar9 + 0x96) = uVar3;
            *(undefined1 *)(iVar9 + 0x20d) = 0;
            *(undefined1 *)(iVar9 + 0x20e) = 0;
            goto LAB_80118100;
          }
        }
      }
      iVar8 = (*DAT_801182ac)(bVar10,uVar1,param_2,uVar3,uVar5,uVar4,sVar6);
      if (iVar8 != 0) {
        (*DAT_80118294)(param_2,0x17,bVar10,iVar8);
        iVar9 = DAT_80118290 + param_2 * 700;
        (*DAT_801182b0)(iVar8,param_2,0,*(undefined2 *)(iVar9 + 0x94));
        (*DAT_801182b4)(param_2,4);
        *(undefined2 *)(iVar9 + 0x208) = 0xffff;
        *(undefined1 *)(iVar9 + 0x20a) = 0;
        (*DAT_801182b8)();
      }
      goto LAB_80118100;
    }
  }
  else if (*(char *)(iVar9 + 0xb2) == '\x10') {
    if (((*(byte *)(iVar9 + 0x20b) & 1) != bVar10) && (*(char *)(iVar9 + 0xd0) == '\x01')) {
      (*DAT_80118294)(param_2,0x17,bVar10,0x23);
      goto LAB_80118100;
    }
    goto LAB_801180ac;
  }
  (*DAT_80118294)(param_2,0x17,bVar10,0x24);
LAB_80118100:
                    /* WARNING: Could not recover jumptable at 0x80118108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
