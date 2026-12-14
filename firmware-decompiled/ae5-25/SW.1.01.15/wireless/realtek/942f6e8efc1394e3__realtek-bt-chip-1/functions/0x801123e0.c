// 功能：功能未能确认。向 0x8012f801 写入字节，向 0x8012f804 写入字，比较 v0 与 717，通过 0x80112450 的字面量 0x80045da5 转交处理。
// 名称：FUN_801123e0
// 地址：0x801123e0
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_801123e0(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  uVar3 = 0xff;
  if (*(short *)(param_1 + 8) == 0x2cd) {
    uVar3 = (uint)*(ushort *)(iRam80112440 + 0xc);
    iVar1 = uVar3 * 700 + iRam80112444;
    iVar2 = *(int *)(iVar1 + 0x50);
    if (iVar2 != -1) {
      *pcRam80112448 = '\x01';
      *piRam8011244c = iVar2;
      *(undefined4 *)(iVar1 + 0x50) = 0xffffffff;
    }
  }
  (*pcRam80112450)(param_1);
  if ((*pcRam80112448 != '\0') && (*(short *)(param_1 + 8) == 0x2cd)) {
    (*pcRam80112454)(uVar3);
  }
  return;
}
