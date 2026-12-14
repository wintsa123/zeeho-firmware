// 功能：功能未能确认。按 s1 是否为零选择路径，通过 0x8011a5ec 的字面量 0x800133bd 转交处理。
// 名称：FUN_8011a580
// 地址：0x8011a580
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011a580(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;

  uVar1 = (*pcRam8011a5ec)();
  uVar2 = (*pcRam8011a5f0)(0x2000);
  if ((uVar1 & 0x2000) != uVar2) {
    if ((*param_1 & 0x2000) == 0) {
      (*pcRam8011a604)(0x2000);
      pcVar3 = pcRam8011a608;
    }
    else {
      (*pcRam8011a5f4)();
      (*pcRam8011a5fc)(4,0xfe,0x1296,0x2f29,1,uRam8011a5f8,1);
      pcVar3 = pcRam8011a600;
    }
    (*pcVar3)();
  }
  return;
}
