// 功能：将输入偏移 2 的字节减 0x2a，通过十项半字相对表选择取值与应答分支，范围外返回零。
// 名称：FUN_801131f4
// 地址：0x801131f4
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_801131f4(int param_1)

{
  byte bVar1;
  char cVar2;
  short sVar3;
  undefined2 uVar4;
  uint uVar5;
  ushort uVar6;
  undefined2 uVar7;
  int iVar8;
  char cVar9;
  ushort auStack_28 [2];
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_18;
  uint uStack_14;

  uStack_20 = 0;
  switch(*(char *)(param_1 + 2) + -0x2a) {
  case '\0':
    uStack_20 = 0x1655;
    break;
  case '\x01':
    uStack_20 = (uint)*puRam8011341c;
    break;
  default:
    return 0;
  case '\x03':
    uStack_20 = (uint)(byte)(*(byte *)(iRam80113420 + 0x34) & 1 |
                             (*(byte *)(iRam80113424 + 0x1a4) & 1) << 1 |
                            (*(byte *)(iRam80113424 + 0x44) & 1) << 2);
    cVar9 = '\x01';
    goto LAB_801133ce;
  case '\x04':
    cVar2 = *(char *)(param_1 + 3);
    if (cVar2 == '\x02') {
      uStack_20 = CONCAT22(*(undefined2 *)(iRam80113424 + 0x1a6),
                           *(undefined2 *)(iRam80113424 + 0x1a8));
    }
    else {
      if (cVar2 == '\x04') {
        uVar4 = *(undefined2 *)(iRam80113424 + 0x48);
        uVar7 = *(undefined2 *)(iRam80113424 + 0x46);
      }
      else {
        cVar9 = '\x04';
        if (cVar2 != '\x01') goto LAB_801133ce;
        uVar4 = *(undefined2 *)(iRam80113420 + 0x38);
        uVar7 = *(undefined2 *)(iRam80113420 + 0x36);
      }
      uStack_20 = CONCAT22(uVar7,uVar4);
    }
    goto LAB_80113388;
  case '\x06':
    iVar8 = (*pcRam80113404)(*(undefined2 *)(iRam80113400 + 10),auStack_28);
    cVar9 = '\0';
    if (iVar8 != 0) goto LAB_801133ce;
    iVar8 = iRam80113408 + (uint)auStack_28[0] * 700;
    uStack_20 = CONCAT13(*(undefined1 *)(iVar8 + 0x103),
                         CONCAT12(*(undefined1 *)(iVar8 + 0x102),
                                  CONCAT11(*(undefined1 *)(iVar8 + 0x101),
                                           (char)*(undefined2 *)(iVar8 + 0x7c))));
    goto LAB_80113388;
  case '\a':
    auStack_28[0] = 0xff;
    iVar8 = (*pcRam80113404)(*(undefined2 *)(iRam80113400 + 10),auStack_28);
    if (iVar8 == 0) {
      uStack_20 = CONCAT22(uStack_20._2_2_,
                           *(undefined2 *)(iRam80113408 + (uint)auStack_28[0] * 700 + 0x6e));
    }
    else {
      uStack_20 = (uint)uStack_20._2_2_ << 0x10;
    }
    break;
  case '\b':
    bVar1 = *(byte *)(param_1 + 3);
    uVar6 = (ushort)bVar1;
    if (bVar1 == 0) {
      *(undefined2 *)(iRam8011340c + 0x22) = 1;
    }
    else {
      if (6 < bVar1) {
        uVar6 = 6;
      }
      *(ushort *)(iRam8011340c + 0x22) = uVar6;
    }
    cVar9 = '\0';
    goto LAB_801133ce;
  case '\t':
    iStack_18 = (int)*(char *)(param_1 + 3);
    uStack_14 = (uint)*(byte *)(param_1 + 4);
    sVar3 = *(short *)(iRam8011340c + uStack_14 * 6 + 10);
    if (sVar3 == -1) {
LAB_8011330c:
      uStack_14 = 0xff;
    }
    else {
      iVar8 = (*pcRam80113404)(sVar3,auStack_28);
      uVar5 = uStack_14;
      if (iVar8 == 0xff) goto LAB_8011330c;
      uStack_14 = (uint)auStack_28[0] * 700 + iRam80113408;
      (*pcRam80113410)(uVar5,iStack_18);
      uStack_14 = (uint)*(byte *)(uStack_14 + 0xdc);
    }
    (*pcRam80113418)(1,0xfe,0x8aa,0x467b,3,uRam80113414,sVar3,iStack_18,uStack_14);
    uStack_20 = CONCAT31(uStack_20._1_3_,(char)uStack_14);
LAB_80113388:
    cVar9 = '\x04';
    goto LAB_801133ce;
  }
  cVar9 = '\x02';
LAB_801133ce:
  uStack_24 = CONCAT13(cVar9 << 4,
                       CONCAT12(*(undefined1 *)(param_1 + 2),
                                CONCAT11(*(undefined1 *)(param_1 + 1),0x30)));
  (*(code *)*puRam80113428)(2,uStack_24,uStack_20);
  return 1;
}
