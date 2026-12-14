// 功能：输入偏移 2 高四位为 2 且模式不等于 1 时才检查 +0x1a，若为 -1 则清零并提交 0x27 通知。
// 名称：FUN_80115cb0
// 地址：0x80115cb0
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

// 条件满足时沿用 0x80115cc4 的栈帧和返回段。
undefined4 FUN_80115cb0(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = uRam80115cf8;
  iVar1 = iRam80115cf4;
  if (((*(byte *)(param_1 + 2) & 0xf0) != 0x20) || (*(int *)(iRam80115cf0 + 0x10) == 1)) {
    return 0;
  }
  if (*(short *)(iRam80115cf4 + 0x1a) == -1) {
    *(undefined1 *)(iRam80115cf4 + 0x41) = 1;
    *(undefined2 *)(iVar1 + 0x1a) = 0;
    (*pcRam80115cfc)(0x27,uVar2);
  }
  return 0;
}
