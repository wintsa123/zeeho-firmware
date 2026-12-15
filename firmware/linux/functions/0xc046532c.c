// 功能：拆分高阶复合页：遍历 order 对应的每个子页，将其引用计数置 1，使页可被逐页独立释放。
// 名称：split_page
// 地址：0xc046532c
// 组件：Linux
// 反编译器：Ghidra 12.2

void split_page(int param_1,uint param_2)

{
  int iVar1;

  if (1 << (param_2 & 0xff) < 2) {
    return;
  }
  iVar1 = param_1 + 0x20;
  do {
    *(undefined4 *)(iVar1 + 0x10) = 1;
    iVar1 = iVar1 + 0x20;
  } while (iVar1 != param_1 + (0x20 << (param_2 & 0xff)));
  return;
}
