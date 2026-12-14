// 功能：功能未能确认。向 0x8012de48 写入字，按 v0 是否为零选择路径，通过 0x80119aac 的字面量 0x800883f9 转交处理。
// 名称：FUN_80119a04
// 地址：0x80119a04
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80119a04(void)

{
  undefined4 uVar1;
  code *pcVar2;
  undefined4 *puVar3;
  int *piVar4;

  uVar1 = uRam80119ab0;
  (*pcRam80119aac)();
  pcVar2 = pcRam80119ab4;
  (*pcRam80119ab4)(uVar1,0,0x20);
  (*pcVar2)(uRam80119ab8,0xff,0x16);
  puVar3 = puRam80119abc;
  puRam80119abc[0x12] = uVar1;
  piVar4 = piRam80119ac8;
  if ((*(uint *)(iRam80119ac0 + 0xd8) & uRam80119ac4) != 0) {
    if (*piRam80119ac8 != -1) {
      (*pcRam80119acc)(piRam80119ac8);
    }
    (*pcRam80119ad4)(1,piRam80119ac8,uRam80119ad0,0,0);
    (*pcRam80119ad8)(*piVar4,*puVar3);
    if (*(char *)(iRam80119adc + 0x10b) == '\0') {
      (*pcRam80119ae4)(2,0xfe,0x5aa,0x2ee5,1,uRam80119ae0,*piVar4);
    }
    (*pcRam80119ae8)();
  }
  return;
}
