// 功能：功能未能确认；可见将 0 写入 *DAT_80119f6c 的操作。
// 名称：FUN_80119e88
// 地址：0x80119e88
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_80119e88(void)

{
  code *pcVar1;
  int iVar2;

  *DAT_80119f28 = DAT_80119f2c;
  *DAT_80119f30 = DAT_80119f34;
  *DAT_80119f38 = PTR_LAB_80119710_1_80119f3c;
  *DAT_80119f40 = DAT_80119f44;
  *DAT_80119f4c = DAT_80119f48;
  (*DAT_80119f50)();
  *DAT_80119f54 = DAT_80119f58;
  *DAT_80119f5c = DAT_80119f60;
  *DAT_80119f64 = DAT_80119f68;
  *DAT_80119f6c = 0;
  *DAT_80119f70 = 0;
  *DAT_80119f78 = PTR_LAB_8011952c_1_80119f74;
  pcVar1 = DAT_80119f7c;
  *DAT_80119f80 = DAT_80119f84;
  (*pcVar1)();
  *DAT_80119f88 = PTR_LAB_8011aa58_1_80119f8c;
  (*pcVar1)();
  *DAT_80119f90 = 0;
  *DAT_80119f94 = 0xffff;
  *(undefined1 *)(DAT_80119f98 + 0x42) = 0;
  iVar2 = DAT_80119f9c;
  *(undefined2 *)(DAT_80119f9c + 0xe) = 7;
  *(undefined2 *)(iVar2 + 0x10) = 7;
  *DAT_80119fa0 = DAT_80119fa4;
  *DAT_80119fa8 = PTR_LAB_8011cd30_1_80119fac;
  *DAT_80119fb0 = DAT_80119fb4;
  *DAT_80119fb8 = DAT_80119fbc;
  *DAT_80119fc0 = 0;
                    /* WARNING: Treating indirect jump as return */
  return;
}
