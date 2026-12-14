// 功能：通过字面量 0x80115fec 指定的 0x80014ead 调用回调，传入 参数1,参数2 + 0xc2，返回结果为 0。
// 名称：FUN_80115fce
// 地址：0x80115fce
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80115fce(undefined4 param_1,int param_2)

{
  (*pcRam80115fec)(param_1,param_2 + 0xc2);
  return 0;
}
