// 功能：功能未能确认。读取 0xb6001170 的半字，写入 s0+0x1d 指向的字节，按 v0 是否为零选择路径，通过 0x80115f08 的字面量 0x800533a1 转交处理。
// 名称：FUN_80115eb4
// 地址：0x80115eb4
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80115eb4(int param_1)

{
  int iVar1;

  iVar1 = (*pcRam80115f08)();
  if (iVar1 != 0) {
    *(byte *)(param_1 + 0x1d) = *(byte *)(param_1 + 0x1d) & 0xfd;
    if ((*(int *)(iRam80115f10 + 8) == param_1) && ((*puRam80115f0c & 10) == 0)) {
      (*(code *)*puRam80115f14)();
    }
    else {
      (*pcRam80115f18)(param_1);
      (*pcRam80115f1c)(0x44,param_1,0);
    }
  }
  return;
}
