// 功能：功能未能确认。读取 0x80114980 的字，比较 a0 与 1057，通过 0x801127e4 的字面量 0x8000f155 转交处理。
// 名称：FUN_80112760
// 地址：0x80112760
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80112760(void)

{
  uint uVar1;
  ushort *puVar2;
  uint uVar3;

  if ((uRam801127cc <= uRam801127c8) && (iRam801127d4 == *piRam801127d0)) {
    puVar2 = puRam801127d8;
    for (uVar3 = (uint)*(ushort *)(piRam801127d0 + 1); uVar3 != 0; uVar3 = uVar3 - uVar1 & 0xffff) {
      if (puRam801127dc < puVar2 + 1) {
        return;
      }
      uVar1 = (byte)puVar2[1] + 3;
      if (uVar3 < uVar1) {
        return;
      }
      if (puRam801127dc < (ushort *)((int)puVar2 + uVar1)) {
        return;
      }
      if (0x420 < *puVar2) {
        return;
      }
      (*pcRam801127e4)(iRam801127e0 + (uint)*puVar2,(byte *)((int)puVar2 + 3));
      puVar2 = (ushort *)((int)puVar2 + uVar1);
    }
  }
  return;
}
