// 功能：首参数 +0x30 字节为零时直接返回 1，非零时再检查另一处 +0x10 状态并进入回调路径。
// 名称：FUN_80115c78
// 地址：0x80115c78
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

// 条件满足时沿用 0x80115c80 的栈帧和返回段。
undefined1 FUN_80115c78(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_10 [12];

  if (*(char *)(param_1 + 0x30) == '\0') {
    return 1;
  }
  (*pcRam80115ca4)(param_1,param_3);
  if (*(char *)(iRam80115ca8 + 0x10) != '\0') {
    (*pcRam80115cac)(*(undefined2 *)(iRam80115ca8 + 10),auStack_10);
  }
  return 0;
}
