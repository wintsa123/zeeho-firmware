// 功能：功能未能确认；可见对 *DAT_8011355c 执行掩码为 0x80 的按位或操作。
// 名称：FUN_80113470
// 地址：0x80113470
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2

undefined4 FUN_80113470(undefined4 param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;

  uVar2 = DAT_80113534;
  if ((*param_2 & 0x80000000) != 0) {
    (*DAT_80113538)(4,0xfe,0xb12,0x4674,1,PTR_DAT_80113530,*param_2 & DAT_80113534);
    (*DAT_8011353c)();
    (*DAT_80113540)(param_2);
    (*DAT_80113544)(param_2);
    if ((*param_2 & uVar2 & DAT_80113548) == 0) {
      bVar1 = *(byte *)(DAT_8011354c + 1) & 0xfd;
    }
    else {
      bVar1 = *(byte *)(DAT_8011354c + 1) | 2;
    }
    *(byte *)(DAT_8011354c + 1) = bVar1;
    if ((*param_2 & 3) == 0) {
      if (*DAT_80113550 != '\0') {
        (*(code *)*DAT_80113554)();
      }
      uVar2 = 0;
      do {
        iVar3 = DAT_80113558 + uVar2 * 6;
        *(undefined2 *)(iVar3 + 8) = 0xff;
        *(undefined2 *)(iVar3 + 10) = 0xffff;
        *(undefined1 *)(iVar3 + 0xc) = 0;
        uVar2 = uVar2 + 1 & 0xff;
      } while (uVar2 < 4);
    }
    *DAT_8011355c = *DAT_8011355c | 0x80;
  }
                    /* WARNING: Treating indirect jump as return */
  return 1;
}
