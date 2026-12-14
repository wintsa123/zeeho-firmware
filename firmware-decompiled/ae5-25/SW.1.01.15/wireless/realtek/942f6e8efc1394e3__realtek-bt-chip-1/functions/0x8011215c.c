// 功能：功能未能确认。向 0x8012f801 写入字节，比较 a0 与 812，通过 0x801121f8 的字面量 0x800097d0 转交处理。
// 名称：FUN_8011215c
// 地址：0x8011215c
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011215c(uint param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;

  *puRam801121f4 = 0;
  uVar1 = (*pcRam801121f8)();
  uVar5 = 0;
  iVar3 = (param_1 & 0xffff) * 700 + iRam801121fc;
  uVar2 = *(uint *)(iRam80112200 + 0x68);
  do {
    if (*(int *)(iRam80112200 + 0x74) <= (int)uVar5) {
LAB_801121d6:
      if (uVar5 == *(uint *)(iRam80112200 + 0x74)) {
        *(undefined4 *)(iVar3 + 0x50) = *puRam80112208;
      }
      (*pcRam80112210)(uVar1);
      return;
    }
    if ((*(short *)(*(int *)(iRam80112200 + 100) + uVar2 * 0x10 + 8) == 0x32c) &&
       ((uint)*(ushort *)(iRam80112204 + 0xc) == (param_1 & 0xffff))) {
      (*pcRam8011220c)(puRam80112208);
      *(undefined4 *)(iVar3 + 0x50) = 0xffffffff;
      goto LAB_801121d6;
    }
    uVar4 = *(uint *)(iRam80112200 + 0x70) ^ uVar2 + 1;
    uVar2 = uVar2 + 1 & (int)(-uVar4 | uVar4) >> 0x1f;
    uVar5 = uVar5 + 1 & 0xff;
  } while( true );
}
