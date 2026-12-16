// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x8011a580、0x1cf、0x2000。
// 名称：FUN_8011a574
// 地址：0x8011a574
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

// 条件满足时沿用 0x8011a580 的栈帧和返回段。
void FUN_8011a574(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;

  if ((*(byte *)(iRam8011a5e8 + 0x1cf) & 1) == 0) {
    return;
  }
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
