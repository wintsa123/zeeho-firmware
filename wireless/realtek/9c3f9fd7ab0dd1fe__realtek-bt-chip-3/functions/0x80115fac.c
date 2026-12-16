// 功能：第二参数首字节为 0x11 时按 700 字节步长定位关联对象，经 +0x214 和 +0x212 检查后提交索引与 +0xc2 指针。
// 名称：FUN_80115fac
// 地址：0x80115fac
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

// 条件满足时沿用 0x80115fce 的栈帧和返回段。
undefined4 FUN_80115fac(ushort *param_1,char *param_2)

{
  int iVar1;

  if (*param_2 == '\x11') {
    iVar1 = *(int *)(iRam80115fe8 + (uint)*param_1 * 700 + 0x58);
    if ((*(char *)(iVar1 + 0x214) != '\0') && (*(char *)(iVar1 + 0x212) == '\0')) {
      (*pcRam80115fec)((uint)*param_1,iVar1 + 0xc2);
      return 0;
    }
  }
  return 0;
}
