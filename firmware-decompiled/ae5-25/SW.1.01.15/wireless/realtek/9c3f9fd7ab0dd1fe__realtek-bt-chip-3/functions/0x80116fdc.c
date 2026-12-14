// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，使用常量 0x1070、0x3f47、0x23d8。
// 名称：FUN_80116fdc
// 地址：0x80116fdc
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80116fdc(void)

{
  code *pcVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  pcVar1 = pcRam801170bc;
  uVar4 = (*pcRam801170bc)(0x1070,2);
  (*pcVar1)(0x1070,2);
  uVar7 = 0;
  while( true ) {
    uVar2 = uRam801170c0;
    uVar4 = uVar4 & uRam801170c0 | (uVar7 & 7) << 0x11;
    (*pcRam801170c4)(0x1070,uVar4,2);
    pcVar1 = pcRam801170c8;
    uVar5 = (*pcRam801170c8)(0x26);
    uVar6 = (*pcVar1)(0x4e);
    (*pcRam801170d0)(4,0xfa,0x3f47,0x23d8,4,uRam801170cc,0x988,uVar5,0x9b0,uVar6);
    pcVar1 = pcRam801170d0;
    uVar3 = uRam801170cc;
    if ((uVar5 < 0xf) && (uVar6 < 0xf)) break;
    uVar7 = uVar7 + 1 & 0xff;
    if (7 < uVar7) {
      (*pcRam801170c4)(0x1070,uRam801170d4 | uVar4 & uVar2,2);
      (*pcVar1)(2,0xfa,0x3f56,0x3222,0,uVar3,0);
      return;
    }
  }
  (*pcRam801170d0)(1,0xfa,0x3f4c,0x3221,1,uRam801170cc,uVar7);
  return;
}
