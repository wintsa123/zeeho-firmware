// 功能：分支预测器加固：通过写 ICIALLU 失效 I-cache 与分支预测
// 名称：harden_branch_predictor_iciallu
// 地址：0xc041507c
// 组件：Linux
// 反编译器：Ghidra 12.2

void harden_branch_predictor_iciallu(void)

{
  undefined4 in_cr5;
  undefined4 in_cr7;

  coprocessor_moveto(0xf,0,0,0,in_cr7,in_cr5);
  return;
}
