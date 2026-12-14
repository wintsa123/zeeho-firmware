// 功能：功能未能确认。向 0x8012fa77 写入字节，比较 a0 与 1057，通过 0x80116a68 的字面量 0x8000ee5d 转交处理。
// 名称：FUN_801169dc
// 地址：0x801169dc
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_801169dc(void)

{
  ushort *puVar1;
  uint uVar2;
  ushort *puVar3;
  uint uVar4;

  puVar1 = puRam80116a58;
  if (iRam80116a54 == *piRam80116a50) {
    uVar4 = (uint)*(ushort *)(piRam80116a50 + 1);
    puVar3 = puRam80116a5c;
    while( true ) {
      if (uVar4 == 0) {
        return;
      }
      if (puVar1 < puVar3 + 1) {
        return;
      }
      uVar2 = (byte)puVar3[1] + 3;
      if (uVar4 < uVar2) {
        return;
      }
      if (puVar1 < (ushort *)((int)puVar3 + uVar2)) {
        return;
      }
      uVar4 = uVar4 - uVar2 & 0xffff;
      if (0x420 < *puVar3) break;
      (*pcRam80116a68)(iRam80116a64 + (uint)*puVar3,(int)puVar3 + 3);
      puVar3 = (ushort *)((int)puVar3 + uVar2);
    }
    *puRam80116a60 = 1;
  }
  return;
}
