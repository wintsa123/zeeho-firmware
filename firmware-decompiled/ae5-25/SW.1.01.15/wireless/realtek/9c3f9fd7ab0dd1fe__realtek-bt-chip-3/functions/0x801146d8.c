// 功能：功能未能确认。读取 0x801249fc 的字节，写入 v1+0x5 指向的字节，按 v0 是否为零选择路径，通过 0x8011472c 的字面量 0x80049a89 转交处理。
// 名称：FUN_801146d8
// 地址：0x801146d8
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_801146d8(undefined2 *param_1)

{
  undefined4 uVar1;
  undefined1 auStack_10 [3];
  undefined1 uStack_d;

  if ((*(char *)((int)param_1 + 3) == '\0') || (*(char *)(iRam80114720 + 4) == '\0')) {
    uVar1 = (*pcRam8011472c)();
  }
  else {
    *(byte *)(iRam80114720 + 5) = *(byte *)(iRam80114720 + 5) & 0xfc | *(byte *)(param_1 + 2) & 3;
    (*pcRam80114724)(*param_1,auStack_10);
    uStack_d = 0;
    (*pcRam80114728)(0xe,auStack_10,4);
    uVar1 = 0;
  }
  return uVar1;
}
