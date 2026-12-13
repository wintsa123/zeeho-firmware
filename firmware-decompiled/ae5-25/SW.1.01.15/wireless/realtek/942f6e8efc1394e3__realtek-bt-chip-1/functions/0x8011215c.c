// 功能：功能未能确认；可见将 0 写入 *DAT_801121f4 的操作。
// 名称：FUN_8011215c
// 地址：0x8011215c
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2

void FUN_8011215c(uint param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;

  *DAT_801121f4 = 0;
  uVar1 = (*DAT_801121f8)();
  uVar5 = 0;
  iVar3 = (param_1 & 0xffff) * 700 + DAT_801121fc;
  uVar2 = *(uint *)(DAT_80112200 + 0x68);
  do {
    if (*(int *)(DAT_80112200 + 0x74) <= (int)uVar5) {
LAB_801121d6:
      if (uVar5 == *(uint *)(DAT_80112200 + 0x74)) {
        *(undefined4 *)(iVar3 + 0x50) = *DAT_80112208;
      }
      (*DAT_80112210)(uVar1);
                    /* WARNING: Treating indirect jump as return */
      return;
    }
    if ((*(short *)(*(int *)(DAT_80112200 + 100) + uVar2 * 0x10 + 8) == 0x32c) &&
       ((uint)*(ushort *)(DAT_80112204 + 0xc) == (param_1 & 0xffff))) {
      (*DAT_8011220c)(DAT_80112208);
      *(undefined4 *)(iVar3 + 0x50) = 0xffffffff;
      goto LAB_801121d6;
    }
    uVar4 = *(uint *)(DAT_80112200 + 0x70) ^ uVar2 + 1;
    uVar2 = uVar2 + 1 & (int)(-uVar4 | uVar4) >> 0x1f;
    uVar5 = uVar5 + 1 & 0xff;
  } while( true );
}
