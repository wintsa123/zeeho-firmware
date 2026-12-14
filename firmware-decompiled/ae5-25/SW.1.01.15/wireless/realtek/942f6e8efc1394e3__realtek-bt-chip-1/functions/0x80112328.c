// 功能：功能未能确认。读取 0x8012f843 的字节，写入 a1+0x0 指向的字节，比较 v0 与 64537，通过 0x801123b8 的字面量 0x80113eb9 转交处理。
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
