// 功能：功能未能确认。读取 0x8012de1a 的半字，写入 v1+0x41 指向的字节，按 v0 是否为零选择路径，通过 0x80115cfc 的字面量 0x8000f469 转交处理。
// 名称：FUN_80115cc4
// 地址：0x80115cc4
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80115cc4(void)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = uRam80115cf8;
  iVar1 = iRam80115cf4;
  if (*(short *)(iRam80115cf4 + 0x1a) == -1) {
    *(undefined1 *)(iRam80115cf4 + 0x41) = 1;
    *(undefined2 *)(iVar1 + 0x1a) = 0;
    (*pcRam80115cfc)(0x27,uVar2);
  }
  return 0;
}
