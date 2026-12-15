// 功能：初始化 cma_reserved_pageblock。
// 名称：init_cma_reserved_pageblock
// 地址：0xc07e4dc6
// 组件：Linux
// 反编译器：Ghidra 12.2

void init_cma_reserved_pageblock
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;

  piVar1 = param_1 + 8;
  do {
    piVar2 = piVar1 + 8;
    piVar1[-8] = piVar1[-8] & 0xfffffbff;
    piVar1[-4] = 0;
    piVar1 = piVar2;
  } while (piVar2 != param_1 + 0x2008);
  set_pageblock_migratetype(param_1,4,param_1 + 0x2008,piVar2,param_4);
  param_1[4] = 1;
  __free_pages(param_1,10);
  DAT_c08008e4 = DAT_c08008e4 + 0x400;
  (&DAT_c0833ee0)[(*param_1 >> 0x1f) * -0xb8] = (&DAT_c0833ee0)[(*param_1 >> 0x1f) * -0xb8] + 0x400;
  return;
}
