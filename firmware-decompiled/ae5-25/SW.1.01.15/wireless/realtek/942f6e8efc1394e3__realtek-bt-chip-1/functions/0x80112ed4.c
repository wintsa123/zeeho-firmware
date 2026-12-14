// 功能：功能未能确认。通过字面量 0x80112f00 指定的 0x80087031 调用回调，返回结果为 0。
// 名称：FUN_80112ed4
// 地址：0x80112ed4
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80112ed4(undefined2 *param_1)

{
  (*pcRam80112f00)(4,0xfe,0xb69,0x4672,1,uRam80112efc,*param_1);
  return 0;
}
