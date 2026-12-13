// 功能：功能未能确认；可见将 0 写入 *DAT_80113dc8 的操作。
// 名称：FUN_80113d04
// 地址：0x80113d04
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2

void FUN_80113d04(void)

{
  undefined4 *puVar1;
  code *pcVar2;
  int iVar3;

  *DAT_80113d88 = DAT_80113d84;
  *DAT_80113d90 = DAT_80113d8c;
  *DAT_80113d98 = DAT_80113d94;
  puVar1 = DAT_80113d9c;
  *DAT_80113d9c = DAT_80113da0;
  puVar1[1] = DAT_80113da4;
  puVar1[2] = PTR_LAB_80112928_1_80113da8;
  puVar1[3] = DAT_80113dac;
  puVar1[4] = PTR_LAB_8011293c_1_80113db0;
  puVar1[5] = PTR_LAB_801129dc_1_80113db4;
  *DAT_80113dbc = DAT_80113db8;
  *DAT_80113dc4 = DAT_80113dc0;
  *DAT_80113dc8 = 0;
  pcVar2 = DAT_80113dd4;
  *DAT_80113dd0 = DAT_80113dcc;
  (*pcVar2)();
  *DAT_80113ddc = DAT_80113dd8;
  (*pcVar2)();
  *DAT_80113de0 = 0;
  *DAT_80113de4 = 0xffff;
  *(undefined1 *)(DAT_80113de8 + 0x42) = 0;
  iVar3 = DAT_80113dec;
  *(undefined2 *)(DAT_80113dec + 0x20) = 7;
  *(undefined2 *)(iVar3 + 0x22) = 1;
                    /* WARNING: Treating indirect jump as return */
  return;
}
