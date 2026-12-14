// 功能：功能未能确认。读取 0x801249fc 的字节，写入 v0+0x13 指向的字节，按 s0 是否为零选择路径，通过 0x801147b4 的字面量 0x8000ee5d 转交处理。
// 名称：FUN_80114730
// 地址：0x80114730
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined1 FUN_80114730(undefined2 *param_1)

{
  undefined1 uVar1;
  undefined1 auStack_18 [3];
  undefined1 uStack_15;

  if ((((*(char *)(iRam801147a4 + 4) == '\0' && *(char *)(iRam801147a8 + 4) == '\0') &&
       (*(byte *)(iRam801147ac + 0x28) & 1) == 0) && (*(byte *)(iRam801147ac + 0x44) & 1) == 0) &&
      (*(byte *)(iRam801147ac + 0x1a4) & 1) == 0) {
    (*pcRam801147b4)(uRam801147b0,(int)param_1 + 3,6);
    (*pcRam801147b8)();
    (*pcRam801147bc)(uRam801147b0);
    uVar1 = 0;
  }
  else {
    uVar1 = 0xc;
  }
  (*pcRam801147c0)(*param_1,auStack_18);
  uStack_15 = uVar1;
  (*pcRam801147c4)(0xe,auStack_18,4);
  return uVar1;
}
