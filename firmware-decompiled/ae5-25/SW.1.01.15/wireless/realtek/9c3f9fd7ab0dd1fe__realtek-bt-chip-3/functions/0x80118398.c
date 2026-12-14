// 功能：功能未能确认。通过 0x8011841c 的字面量 0x80035d99 转交处理，运算见 0x801183a8 and a1,v1。
// 名称：FUN_80118398
// 地址：0x80118398
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80118398(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 auStack_18 [3];

  (*pcRam8011841c)(auStack_18,param_3 & 0xff);
  (*pcRam80118428)(4,0xfa,0x171d,0xc15,0xf,uRam80118424,auStack_18[0],param_2,
                   *(undefined1 *)(param_1 + 0x19),param_3,*(byte *)(param_1 + 4) & 1,
                   *(undefined2 *)(param_1 + 0x16),*(byte *)(iRam80118420 + param_3 + 4) & 1,
                   *(byte *)(param_1 + 4),*(undefined1 *)(param_1 + 5),*(undefined1 *)(param_1 + 6),
                   *(undefined1 *)(param_1 + 7),*(undefined1 *)(param_1 + 8),
                   *(undefined1 *)(param_1 + 9),*(undefined1 *)(param_1 + 10),
                   *(undefined1 *)(param_1 + 0xb));
  return;
}
