// 功能：内部函数：作为内部辅助例程执行数据处理；返回处理结果。
// 名称：FUN_801142f8
// 地址：0x801142f8
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_801142f8(undefined2 *param_1)

{
  undefined1 auStack_10 [3];
  undefined1 uStack_d;
  undefined2 uStack_c;
  undefined1 uStack_a;

  (*pcRam80114324)(*param_1,auStack_10);
  uStack_d = 0;
  uStack_c = 0xfb;
  uStack_a = 7;
  (*pcRam80114328)(0xe,auStack_10,7);
  return 0;
}
