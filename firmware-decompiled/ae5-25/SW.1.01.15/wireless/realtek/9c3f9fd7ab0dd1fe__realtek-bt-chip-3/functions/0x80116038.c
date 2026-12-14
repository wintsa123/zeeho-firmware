// 功能：功能未能确认。读取 0x80121680 的字节，写入 s0+0x3d 指向的字节，比较 a1 与 127，通过 0x80116098 的字面量 0x80051c09 转交处理。
// 名称：FUN_80116038
// 地址：0x80116038
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80116038(int param_1,int param_2)

{
  uint uVar1;

  if (param_2 == 0x7f) {
    uVar1 = (uint)*pbRam8011608c;
  }
  else {
    uVar1 = (*(code *)*puRam80116094)(*puRam80116090,0);
    if (param_2 < (int)uVar1) {
      *(char *)(param_1 + 0x3d) = (char)param_2;
      goto LAB_80116066;
    }
  }
  *(char *)(param_1 + 0x3d) = (char)uVar1;
LAB_80116066:
  if ((*(byte *)(param_1 + 0x20) & 0x10) != 0) {
    (*pcRam80116098)(param_1);
    *(uint *)(param_1 + 8) = uRam8011609c & *(uint *)(param_1 + 8);
  }
  return 0;
}
