// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8011b738
// 地址：0x8011b738
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x8011b7ac) */

void FUN_8011b738(char *param_1)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  char cVar6;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_18;
  ushort local_14 [4];

  iVar3 = DAT_8011b8a0;
  pcVar5 = DAT_8011b898;
  cVar6 = *param_1;
  if (cVar6 == '0') {
    (*DAT_8011b88c)();
    goto LAB_8011b756;
  }
  if (cVar6 == '#') {
    (*DAT_8011b894)(0x23,DAT_8011b890);
    goto LAB_8011b756;
  }
  if (cVar6 != 'B') {
    if (cVar6 != 'E') goto LAB_8011b756;
    (*DAT_8011b8ac)(4,0xfe,0x9d9,0x468b,2,PTR_DAT_8011b8a8,*(undefined4 *)param_1,
                    *(undefined4 *)(param_1 + 4));
    bVar1 = param_1[2];
    if (bVar1 == 3) {
      cVar6 = param_1[3];
      pcVar5 = DAT_8011b8d4;
LAB_8011b87c:
      (*pcVar5)(cVar6);
    }
    else {
      if (bVar1 < 4) {
        if (bVar1 != 0) {
          (*DAT_8011b8d0)(bVar1,param_1[3]);
          goto LAB_8011b756;
        }
        pcVar5 = DAT_8011b8c4;
      }
      else {
        if (bVar1 == 0x11) {
          cVar6 = param_1[3];
          pcVar5 = DAT_8011b8d8;
          goto LAB_8011b87c;
        }
        if (bVar1 < 0x12) {
          pcVar5 = DAT_8011b8c8;
          if (bVar1 != 0x10) goto LAB_8011b756;
        }
        else {
          if (bVar1 != 0x20) {
            if (bVar1 != 0x21) goto LAB_8011b756;
            cVar6 = param_1[3];
            pcVar5 = DAT_8011b8cc;
            goto LAB_8011b87c;
          }
          pcVar5 = DAT_8011b8dc;
        }
      }
      (*pcVar5)();
    }
    goto LAB_8011b756;
  }
  if ((param_1[2] & 1U) != 0) {
    (*DAT_8011b898)(0);
    goto LAB_8011b756;
  }
  local_18 = *DAT_8011b89c;
  (*DAT_8011b8a4)(&local_18);
  *(short *)(iVar3 + 10) = *(short *)(iVar3 + 10) + 1;
  (*pcVar5)(1);
  if (*(short *)(iVar3 + 8) == 1) {
    iVar4 = (*DAT_8011b8b0)(0x200);
    if (iVar4 != 0) {
      uVar2 = *(undefined2 *)(DAT_8011b8b4 + 10);
      goto LAB_8011b7e4;
    }
  }
  else if (*(short *)(iVar3 + 8) == 2) {
    uVar2 = *(undefined2 *)(DAT_8011b8b4 + 0xc);
LAB_8011b7e4:
    iVar4 = (*DAT_8011b8b8)(uVar2,local_14);
    if (iVar4 != 0xff) {
      (*DAT_8011b8c0)(*(undefined1 *)(DAT_8011b8bc + (uint)local_14[0] * 700 + 0xcc));
    }
  }
  if ((uint)*(ushort *)(iVar3 + 10) % 100 == 0) {
    (*DAT_8011b8ac)(4,0xfe,0x997,0x2f1b,2,PTR_DAT_8011b8a8,(uint)*(ushort *)(iVar3 + 10),
                    *(undefined2 *)(iVar3 + 8));
  }
LAB_8011b756:
                    /* WARNING: Could not recover jumptable at 0x8011b75e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
