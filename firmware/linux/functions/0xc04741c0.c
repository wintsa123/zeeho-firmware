// 功能：若页是匿名页则返回其 anon_vma，否则返回 NULL。
// 名称：page_anon_vma
// 地址：0xc04741c0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint page_anon_vma(int param_1)

{
  uint uVar1;

  if (*(int *)(param_1 + 0x14) << 0x1f < 0) {
    param_1 = *(int *)(param_1 + 0x14) + -1;
  }
  if ((*(uint *)(param_1 + 4) & 3) == 1) {
    uVar1 = *(uint *)(param_1 + 4) & 0xfffffffc;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
