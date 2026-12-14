// 功能：功能未能确认。读取 0x801269dc 的字，写入 v0+0x41 指向的字节，比较 v0 与 2，通过 0x80112020 的字面量 0x8000f761 转交处理。
// 名称：FUN_80111fd0
// 地址：0x80111fd0
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80111fd0(byte *param_1)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = uRam8011201c;
  iVar1 = iRam80112018;
  if (((*param_1 >> 4 == 2) && (*(int *)(iRam80112010 + 0x10) == 2)) && (*pcRam80112014 == '\x01'))
  {
    if (*(short *)(iRam80112018 + 0x1a) == -1) {
      *(undefined1 *)(iRam80112018 + 0x41) = 1;
      *(undefined2 *)(iVar1 + 0x1a) = 0;
      (*pcRam80112020)(0x27,uVar2);
    }
  }
  return 0;
}
