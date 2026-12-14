// 功能：功能未能确认。读取 0x801201ab 的字节，写入 s0+0xc 指向的字节，比较 v0 与 65535，通过 0x80112fac 的字面量 0x80087031 转交处理。
// 名称：FUN_80112f04
// 地址：0x80112f04
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined1 FUN_80112f04(uint param_1,char param_2)

{
  undefined1 uVar1;

  if (*(short *)(iRam80112fa0 + (param_1 & 0xff) * 6 + 10) == -1) {
    uVar1 = 0xff;
  }
  else {
    if (((int)param_2 + (int)*(short *)(iRam80112fa4 + 0x102) < 0xffa6) ||
       (10 < (int)param_2 + (int)*(short *)(iRam80112fa4 + 0x104))) {
      (*pcRam80112fac)(2,0xfe,0x99e,0x467c,1,uRam80112fa8,0);
      param_2 = '\0';
    }
    *(char *)(iRam80112fa0 + (param_1 & 0xff) * 6 + 0xc) = param_2;
    uVar1 = 0;
  }
  return uVar1;
}
