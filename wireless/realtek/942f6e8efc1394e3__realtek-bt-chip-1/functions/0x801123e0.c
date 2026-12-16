// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2cd、0xffffffff。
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
