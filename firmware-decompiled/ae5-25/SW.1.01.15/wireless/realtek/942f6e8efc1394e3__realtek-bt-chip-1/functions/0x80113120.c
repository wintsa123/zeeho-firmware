// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80113120
// 地址：0x80113120
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2

void FUN_80113120(void)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;
  undefined2 local_18 [6];

  iVar4 = DAT_80113184;
  uVar3 = 0;
  *(undefined2 *)(DAT_80113184 + 10) = *(undefined2 *)(DAT_80113180 + 6);
  iVar2 = DAT_80113188;
  *(undefined2 *)(iVar4 + 0x10) = *(undefined2 *)(DAT_80113188 + 8);
  *(undefined2 *)(iVar4 + 0x16) = *(undefined2 *)(iVar2 + 10);
  *(undefined2 *)(iVar4 + 0x1c) = *(undefined2 *)(iVar2 + 0xc);
  do {
    iVar4 = DAT_80113184 + uVar3 * 6;
    if (*(short *)(iVar4 + 10) == -1) {
      *(undefined1 *)(iVar4 + 0xc) = 0;
      uVar1 = 0xff;
LAB_80113168:
      *(undefined2 *)(iVar4 + 8) = uVar1;
    }
    else {
      iVar2 = (*DAT_8011318c)(*(short *)(iVar4 + 10),local_18);
      if (iVar2 != 0xff) {
        uVar1 = local_18[0];
        goto LAB_80113168;
      }
    }
    uVar3 = uVar3 + 1 & 0xff;
    if (3 < uVar3) {
                    /* WARNING: Could not recover jumptable at 0x8011317a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
  } while( true );
}
