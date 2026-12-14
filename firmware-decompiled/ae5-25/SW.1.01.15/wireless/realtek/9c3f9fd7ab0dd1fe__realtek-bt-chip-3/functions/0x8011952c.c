// 功能：按状态选用输入半字或 0x7ffa，再根据计数与启用标志设置或清除 0x2000 等掩码位，将结果写到第二参数。
// 名称：FUN_8011952c
// 地址：0x8011952c
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_8011952c(ushort *param_1,ushort *param_2)

{
  ushort uVar1;

  if (*(char *)(iRam80119578 + 0x13) == '\0') {
    uVar1 = *param_1;
  }
  else {
    uVar1 = 0x7ffa;
  }
  if (*(byte *)(iRam80119580 + 8) < 2) {
    if (*pcRam8011957c != '\0') {
LAB_80119562:
      uVar1 = uVar1 & 0x5ff5;
      goto LAB_80119568;
    }
    uVar1 = uVar1 | 0x800a;
  }
  else {
    if (*pcRam8011957c != '\0') goto LAB_80119562;
    uVar1 = uVar1 & 0x7ff5;
  }
  uVar1 = uVar1 | 0x2000;
LAB_80119568:
  *param_2 = uVar1;
  return 0;
}
