// 功能：功能未能确认。读取 0x8012de88 的半字，写入 a0+0x14 指向的半字，比较 v0 与 45，通过 0x8011a234 的字面量 0x800701c9 转交处理。
// 名称：FUN_8011a0c8
// 地址：0x8011a0c8
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_8011a0c8(int param_1)

{
  byte bVar1;
  char cVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  uint uVar5;
  char cVar6;
  int iVar7;
  undefined4 uStack_18;
  undefined4 uStack_14;
  ushort auStack_10 [4];

  uStack_14 = 0;
  bVar1 = *(byte *)(param_1 + 2);
  if (bVar1 == 0x2d) {
    uStack_14 = (uint)(byte)(*(byte *)(iRam8011a22c + 0x34) & 1 |
                             (*(byte *)(iRam8011a254 + 0x1a4) & 1) << 1 |
                            (*(byte *)(iRam8011a254 + 0x44) & 1) << 2);
    cVar6 = '\x01';
  }
  else if (bVar1 < 0x2e) {
    if (bVar1 == 0x2a) {
      uStack_14 = 0x1655;
    }
    else {
      if (bVar1 != 0x2b) {
        return 0;
      }
      uStack_14 = (uint)*puRam8011a250;
    }
    cVar6 = '\x02';
  }
  else {
    if (bVar1 == 0x30) {
      iVar7 = (*pcRam8011a234)(*(undefined2 *)(iRam8011a230 + 10),auStack_10);
      cVar6 = '\0';
      if (iVar7 != 0) goto LAB_8011a194;
      iVar7 = iRam8011a238 + (uint)auStack_10[0] * 700;
      uStack_14 = CONCAT13(*(undefined1 *)(iVar7 + 0x103),
                           CONCAT12(*(undefined1 *)(iVar7 + 0x102),
                                    CONCAT11(*(undefined1 *)(iVar7 + 0x101),
                                             (char)*(undefined2 *)(iVar7 + 0x7c))));
    }
    else {
      if (bVar1 == 0x32) {
        (*pcRam8011a23c)(*(undefined1 *)(param_1 + 3));
        uVar5 = (*pcRam8011a240)();
        uVar5 = uVar5 & 0xfffffaff;
        if (4 < *(ushort *)(iRam8011a244 + 0x10)) {
          iVar7 = *(ushort *)(iRam8011a244 + 0x10) - 4;
          uVar5 = uVar5 | iVar7 * 0x200 & 0x400U | iVar7 * 0x100 & 0x100U;
        }
        (*pcRam8011a248)(uVar5);
        cVar6 = '\0';
        goto LAB_8011a194;
      }
      if (bVar1 != 0x2e) {
        return 0;
      }
      cVar2 = *(char *)(param_1 + 3);
      if (cVar2 != '\x02') {
        if (cVar2 == '\x04') {
          uVar3 = *(undefined2 *)(iRam8011a254 + 0x48);
          uVar4 = *(undefined2 *)(iRam8011a254 + 0x46);
        }
        else {
          cVar6 = '\x04';
          if (cVar2 != '\x01') goto LAB_8011a194;
          uVar3 = *(undefined2 *)(iRam8011a22c + 0x38);
          uVar4 = *(undefined2 *)(iRam8011a22c + 0x36);
        }
        cVar6 = '\x04';
        uStack_14 = CONCAT22(uVar4,uVar3);
        goto LAB_8011a194;
      }
      uStack_14 = CONCAT22(*(undefined2 *)(iRam8011a254 + 0x1a8),
                           *(undefined2 *)(iRam8011a254 + 0x1aa));
    }
    cVar6 = '\x04';
  }
LAB_8011a194:
  uStack_18 = CONCAT13(cVar6 << 4,
                       CONCAT12(*(undefined1 *)(param_1 + 2),
                                CONCAT11(*(undefined1 *)(param_1 + 1),0x30)));
  (*(code *)*puRam8011a24c)(2,uStack_18,uStack_14);
  return 1;
}
