// 功能：功能未能确认。向 0x8012cf2c 写入字，向 0xb000adbc 写入字，通过 0x801136b4 的字面量 0x800136d5 转交处理。
// 名称：FUN_80113620
// 地址：0x80113620
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80113620(void)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;

  *(undefined4 *)(iRam801136a4 + 0x6c) = uRam801136a0;
  iVar1 = iRam801136a8;
  uVar3 = *(uint *)(iRam801136a8 + 0xe4) | uRam801136ac;
  *(char *)(iRam801136a8 + 0xe4) = (char)uVar3;
  *(char *)(iVar1 + 0xe7) = (char)(uVar3 >> 0x18);
  puVar2 = puRam801136b0;
  *(char *)(iVar1 + 0xe5) = (char)(uVar3 >> 8);
  *(char *)(iVar1 + 0xe6) = (char)(uVar3 >> 0x10);
  *puVar2 = *puVar2 | 0x4000;
  (*pcRam801136b4)(3);
  (*pcRam801136b8)();
  (*(code *)*puRam801136c0)(0x21a,*puRam801136bc | 1);
  return;
}
