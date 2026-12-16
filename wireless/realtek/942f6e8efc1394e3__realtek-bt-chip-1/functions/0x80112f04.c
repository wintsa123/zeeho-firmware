// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x102、0xffa6、0x104，返回处理结果。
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
