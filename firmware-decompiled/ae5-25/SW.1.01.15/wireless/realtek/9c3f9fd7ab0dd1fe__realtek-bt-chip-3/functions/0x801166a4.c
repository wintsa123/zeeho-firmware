// 功能：功能未能确认。向 0x8012fa7c 写入字节，比较 v1 与 812，通过 0x80116738 的字面量 0x800094e4 转交处理。
// 名称：FUN_801166a4
// 地址：0x801166a4
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_801166a4(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;

  *puRam80116734 = 0;
  uVar2 = (*pcRam80116738)();
  iVar1 = iRam8011673c;
  iVar3 = *(int *)(iRam8011673c + 0x68);
  uVar4 = 0;
  do {
    if (*(int *)(iRam8011673c + 0x74) <= (int)uVar4) {
LAB_801166fa:
      if (uVar4 == *(uint *)(iVar1 + 0x74)) {
        *(undefined4 *)(iRam8011674c + param_1 * 700 + 0x50) = *puRam80116744;
      }
      (*pcRam80116750)(uVar2);
      return;
    }
    if ((*(short *)(*(int *)(iRam8011673c + 100) + iVar3 * 0x10 + 8) == 0x32c) &&
       (*(ushort *)(iRam80116740 + 0xc) == param_1)) {
      (*pcRam80116748)(puRam80116744);
      *(undefined4 *)(iRam8011674c + param_1 * 700 + 0x50) = 0xffffffff;
      goto LAB_801166fa;
    }
    iVar3 = iVar3 + 1;
    if (*(int *)(iRam8011673c + 0x70) == iVar3) {
      iVar3 = 0;
    }
    uVar4 = uVar4 + 1 & 0xff;
  } while( true );
}
