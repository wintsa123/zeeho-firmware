// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x629、0x4a39、0x3af，返回处理结果。
// 名称：FUN_80112328
// 地址：0x80112328
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80112328(short *param_1,undefined1 *param_2,undefined1 *param_3)

{
  undefined4 uVar1;

  if (*param_1 == -999) {
    uVar1 = (*pcRam801123b8)();
    (*pcRam801123c8)(1,0xfa,0x629,0x4a39,5,uRam801123c0,*(undefined1 *)(iRam801123bc + 3),
                     *(undefined1 *)(iRam801123c4 + 0xf),*(undefined1 *)(iRam801123c4 + 0x10),
                     *(undefined1 *)(iRam801123c4 + 0xe),*(undefined1 *)(iRam801123bc + 2));
    (*pcRam801123cc)();
    (*pcRam801123d4)(0x27,uRam801123d0);
  }
  else {
    if (*param_1 != -0x3af) {
      *param_2 = 1;
      *param_3 = 0;
      return 0;
    }
    uVar1 = (*pcRam801123d8)();
  }
  (*pcRam801123dc)(*param_1,uVar1,0);
  return 1;
}
