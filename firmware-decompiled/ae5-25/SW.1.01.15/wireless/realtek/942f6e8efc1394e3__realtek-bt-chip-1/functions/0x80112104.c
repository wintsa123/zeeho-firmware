// 功能：功能未能确认。写入 s0+0x24 指向的字节，比较 v0 与 3075，通过 0x80112150 的字面量 0x801120b9 转交处理。
// 名称：FUN_80112104
// 地址：0x80112104
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80112104(short *param_1)

{
  undefined4 uVar1;
  int in_stack_00000010;

  if (*param_1 == 0xc03) {
    (*pcRam80112150)();
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    if (*param_1 == 0x1002) {
      (*pcRam80112154)(in_stack_00000010 + 4);
      *(byte *)(in_stack_00000010 + 0x24) = *(byte *)(in_stack_00000010 + 0x24) & 0xf7;
      (*pcRam80112158)(0xe,in_stack_00000010,0x44);
      uVar1 = 1;
    }
  }
  return uVar1;
}
