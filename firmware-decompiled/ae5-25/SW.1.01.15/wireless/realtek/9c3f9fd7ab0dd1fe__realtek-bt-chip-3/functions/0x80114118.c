// 功能：功能未能确认。读取 0x8012de1a 的半字，写入 v1+0x41 指向的字节，按 v0 是否为零选择路径，通过 0x80114168 的字面量 0x8000f469 转交处理。
// 名称：FUN_80114118
// 地址：0x80114118
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80114118(void)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = uRam80114164;
  iVar1 = iRam80114160;
  if (*(short *)(iRam80114160 + 0x1a) == -1) {
    *(undefined1 *)(iRam80114160 + 0x41) = 1;
    *(undefined2 *)(iVar1 + 0x1a) = 0;
    (*pcRam80114168)(0x27,uVar2);
  }
  return 0;
}
