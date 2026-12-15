// 功能：包装 __wb_calc_thresh：构造 wb_domain 临时参数后计算 wb 脏页阈值。
// 名称：wb_calc_thresh
// 地址：0xc046a45c
// 组件：Linux
// 反编译器：Ghidra 12.2

void wb_calc_thresh(int param_1,undefined4 param_2)

{
  int iStack_38;
  int iStack_34;
  undefined1 auStack_30 [8];
  undefined4 uStack_28;

  mmioset(auStack_30,0,0x20);
  iStack_34 = param_1 + 0x70;
  iStack_38 = param_1;
  uStack_28 = param_2;
  __wb_calc_thresh(&iStack_38);
  return;
}
