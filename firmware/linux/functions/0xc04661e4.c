// 功能：准备复合页：写 compound_order 与 compound_dtor，置 PG_head 标志，并初始化所有尾页的 refcount、mapping 与 compound_head 指针。
// 名称：prep_compound_page
// 地址：0xc04661e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void prep_compound_page(uint *param_1,uint param_2)

{
  uint *puVar1;
  uint *puVar2;

  *(short *)((int)param_1 + 0x3a) = (short)param_2;
  *(undefined2 *)(param_1 + 0xe) = 1;
  *param_1 = *param_1 | 0x4000;
  if (1 < 1 << (param_2 & 0xff)) {
    puVar1 = param_1 + 8;
    do {
      puVar1[4] = 0;
      puVar2 = puVar1 + 8;
      puVar1[1] = 0x400;
      puVar1[5] = (int)param_1 + 1;
      puVar1 = puVar2;
    } while (puVar2 != (uint *)((0x20 << (param_2 & 0xff)) + (int)param_1));
  }
  param_1[9] = 0xffffffff;
  return;
}
