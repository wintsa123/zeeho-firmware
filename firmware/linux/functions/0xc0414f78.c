// 功能：v7 cr7mp 平台启动回调：保存 processor 信息、使 L1 失效并进入 __v7_setup_cont
// 名称：__v7_cr7mp_setup
// 地址：0xc0414f78
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __v7_cr7mp_setup(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 *extraout_r12;
  undefined4 unaff_lr;

  _DAT_c083627c = param_2;
  _DAT_c0836280 = param_3;
  _DAT_c0836284 = param_4;
  _DAT_c0836288 = unaff_r4;
  _DAT_c083628c = unaff_r5;
  _DAT_c0836290 = unaff_r6;
  _DAT_c0836294 = unaff_lr;
  uVar1 = v7_invalidate_l1();
  __v7_setup_cont(uVar1,*extraout_r12,extraout_r12[1],extraout_r12[2]);
  return;
}
