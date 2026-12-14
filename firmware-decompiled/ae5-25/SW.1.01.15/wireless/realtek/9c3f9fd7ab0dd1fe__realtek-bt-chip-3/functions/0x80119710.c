// 功能：按请求偏移 3 的类型分派，类型 1 解出位域后调用回调，类型 3 按低半字偏移写入，最后提交处理记录。
// 名称：FUN_80119710
// 地址：0x80119710
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

// 条件满足时沿用 0x80119716 的栈帧和返回段。
void FUN_80119710(int param_1)

{
  uint uVar1;
  uint uVar2;

  if (*(char *)(iRam80119794 + 10) == '\0') {
    return;
  }
  uVar2 = *(uint *)(iRam80119794 + 4);
  uVar1 = *(uint *)(param_1 + 4);
  if (*(char *)(param_1 + 3) == '\x01') {
    (*(code *)*puRam8011979c)(uVar1 >> 8 & 1,(int)uVar1 >> 1 & 0x3fU | 0x40,1,uVar2 & 0xffff);
  }
  else if (*(char *)(param_1 + 3) == '\x03') {
    *(short *)((uVar1 & 0xffff) + iRam801197a8) = (short)uVar2;
  }
  else {
    (*pcRam80119798)();
  }
  (*pcRam801197a4)(2,0xfe,0x185b,0x2f25,2,uRam801197a0,*(undefined1 *)(param_1 + 3),uVar2);
  return;
}
