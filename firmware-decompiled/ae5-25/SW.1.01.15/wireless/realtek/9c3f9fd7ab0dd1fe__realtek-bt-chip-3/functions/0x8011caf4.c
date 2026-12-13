// 功能：功能未能确认；检查 *DAT_8011cbdc 与掩码 8 按位与的结果是否为零。
// 名称：FUN_8011caf4
// 地址：0x8011caf4
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011caf4(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_20;
  undefined2 local_1c;
  undefined2 local_1a;
  uint local_18;
  undefined4 *local_14;

  puVar1 = DAT_8011cbc0;
  local_14 = (undefined4 *)(*(code *)*DAT_8011cbc0)(0,0x5a,1);
  local_18 = (*(code *)*puVar1)(0,0x5c,1);
  puVar1 = DAT_8011cbc8;
  iVar2 = DAT_8011cbc4;
  (*(code *)*DAT_8011cbc8)
            (*(undefined4 *)(DAT_8011cbc4 + 0x88),*(undefined2 *)(DAT_8011cbc4 + 0x8c));
  uVar3 = (uint)local_14 & 0xffff;
  local_14 = DAT_8011cbcc;
  (*(code *)*DAT_8011cbcc)(0,0x5a,1,uVar3);
  (*(code *)*local_14)(0,0x5c,1,local_18 & 0xffff);
  (*DAT_8011cbd0)(&local_20,&local_1a,&local_1c);
  (*(code *)*DAT_8011cbd4)(0,0);
  (*(code *)*puVar1)(*(undefined4 *)(iVar2 + 0x90),*(undefined2 *)(iVar2 + 0x94));
  (*DAT_8011cbd8)(local_20,local_1a,local_1c);
  if ((*DAT_8011cbdc & 8) != 0) {
    (*DAT_8011cbe4)(5,0xfd,0x305,0x466e,3,PTR_DAT_8011cbe0,local_20,local_1a,local_1c);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
