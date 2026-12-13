// 功能：功能未能确认；检查 *param_1 与掩码 0x2000 按位与的结果是否为零。
// 名称：FUN_8011a574
// 地址：0x8011a574
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011a574(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;

  if ((*(byte *)(DAT_8011a5e8 + 0x1cf) & 1) == 0) {
    return;
  }
  uVar1 = (*DAT_8011a5ec)();
  uVar2 = (*DAT_8011a5f0)(0x2000);
  if ((uVar1 & 0x2000) != uVar2) {
    if ((*param_1 & 0x2000) == 0) {
      (*DAT_8011a604)(0x2000);
      pcVar3 = DAT_8011a608;
    }
    else {
      (*DAT_8011a5f4)();
      (*DAT_8011a5fc)(4,0xfe,0x1296,0x2f29,1,PTR_DAT_8011a5f8,1);
      pcVar3 = DAT_8011a600;
    }
    (*pcVar3)();
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
