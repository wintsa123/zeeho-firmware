// 功能：功能未能确认；可见将 0 写入 *DAT_8011d39c 的操作。
// 名称：FUN_8011d304
// 地址：0x8011d304
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

undefined4 FUN_8011d304(byte *param_1)

{
  byte bVar1;
  bool bVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;

  puVar3 = DAT_8011d39c;
  *DAT_8011d39c = 0;
  iVar4 = DAT_8011d3a0;
  bVar1 = *param_1;
  iVar5 = (*DAT_8011d3a4)(*(undefined2 *)(DAT_8011d3a0 + (uint)bVar1 * 0x28 + 4));
  bVar2 = false;
  if (iVar5 != 0) {
    bVar2 = *(short *)(*(int *)(iVar5 + 8) + 0x32) == 0;
  }
  (*DAT_8011d3a8)(*param_1);
  if (bVar2) {
    (*(code *)*DAT_8011d3b4)
              (0x5e,-(uint)*(byte *)(DAT_8011d3b0 +
                                     (uint)*(ushort *)(iVar4 + (uint)bVar1 * 0x28 + 6) * 700 + 0xd0)
                    >> 0x1f | *DAT_8011d3ac & 0xfffffff0);
  }
  *puVar3 = DAT_8011d3b8;
                    /* WARNING: Treating indirect jump as return */
  return 1;
}
