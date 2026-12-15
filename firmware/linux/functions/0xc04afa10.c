// 功能：设置 bh_page。
// 名称：set_bh_page
// 地址：0xc04afa10
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void set_bh_page(int param_1,int param_2,uint param_3)

{
  *(int *)(param_1 + 8) = param_2;
  if (0xfff < param_3) {
                    /* WARNING: Subroutine does not return */
    set_bh_page_part_0();
  }
  *(uint *)(param_1 + 0x1c) = param_3 + (param_2 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000;
  return;
}
