// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_801145b4
// 地址：0x801145b4
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_801145b4(int *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  uint in_v0;
  int iVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;
  ushort local_20 [4];
  uint local_18;

  iVar3 = DAT_80114694;
  uVar2 = DAT_80114690;
  if (in_v0 < 0x32c) {
    if (in_v0 == 0x329) {
      local_18 = (uint)*(byte *)(param_1 + 1);
      iVar3 = *param_1;
      iVar4 = (*DAT_8011468c)((char)iVar3,local_18,local_20);
      if (iVar4 != 0) goto LAB_801145f2;
      iVar4 = DAT_8011469c + (uint)local_20[0] * 700;
      if ((*(char *)(iVar4 + 0xb2) == '\x0f') && (*(char *)(iVar4 + 0xd0) == '\x01')) {
        if (((int)(uint)*DAT_801146a0 >> (local_20[0] & 0x1f) & 1U) != 0) goto LAB_801145f2;
        iVar3 = (*DAT_801146a4)((char)iVar3,local_18);
        *(byte *)(DAT_801146a8 + iVar3) = *(byte *)(DAT_801146a8 + iVar3) & 0xbf;
      }
    }
    else if (in_v0 == 0x32a) {
      iVar4 = *param_1;
      bVar1 = *(byte *)(iVar4 + 4) >> 1;
      if (bVar1 == 0x17) {
        if (*(char *)(iVar4 + 5) == '\x03') {
          *(undefined1 *)(iVar4 + 5) = 2;
        }
      }
      else if (bVar1 == 0x3c) {
        *(undefined1 *)(DAT_80114694 + 0x42) = 1;
        *(undefined2 *)(iVar3 + 0x1c) = 0;
        (*DAT_80114698)(0x27,uVar2);
      }
    }
  }
  else if ((in_v0 == 0x32d) ||
          ((in_v0 == 0x32e &&
           (iVar3 = (*DAT_8011468c)(*(undefined1 *)(*param_1 + 0x19),
                                    *(undefined1 *)(*param_1 + 0x1a),local_20), iVar3 != 0))))
  goto LAB_801145f2;
  (*DAT_80114688)(param_1);
LAB_801145f2:
                    /* WARNING: Could not recover jumptable at 0x801145f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
