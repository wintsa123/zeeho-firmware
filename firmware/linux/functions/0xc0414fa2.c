// 功能：v7 CPU 初始化入口：保存处理器信息，使 L1 失效，写 CP15 配置并调用 __v7_setup_cont
// 名称：__v7_setup
// 地址：0xc0414fa2
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong __v7_setup(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  uint unaff_r8;
  undefined4 *extraout_r12;
  undefined4 unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr5;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr10;

  _DAT_c083627c = param_2;
  _DAT_c0836280 = param_3;
  _DAT_c0836284 = param_4;
  _DAT_c0836288 = unaff_r4;
  _DAT_c083628c = unaff_r5;
  _DAT_c0836290 = unaff_r6;
  _DAT_c0836294 = unaff_lr;
  v7_invalidate_l1();
  coprocessor_moveto(0xf,0,0,0,in_cr7,in_cr5);
  coprocessor_moveto(0xf,0,0,0,in_cr8,in_cr7);
  coprocessor_moveto(0xf,0,2,0,in_cr2,in_cr0);
  coprocessor_moveto(0xf,0,1,unaff_r8 | 0x59,in_cr2,in_cr0);
  coprocessor_moveto(0xf,0,0,0xff0a81a8,in_cr10,in_cr2);
  coprocessor_moveto(0xf,0,1,0x40e040e0,in_cr10,in_cr2);
  DataSynchronizationBarrier(0xf);
  uVar1 = coprocessor_movefromRt(0xf,0,0,in_cr0,in_cr1);
  if ((uVar1 & 0xf000) == 0x1000) {
    coprocessor_moveto(0xe,6,0,0,in_cr1,in_cr0);
    uVar1 = coprocessor_movefromRt(0xe,6,0,in_cr0,in_cr0);
    coprocessor_moveto(0xe,6,0,uVar1 | 1,in_cr0,in_cr0);
  }
  uVar1 = coprocessor_movefromRt(0xf,0,0,in_cr1,in_cr0);
  return CONCAT44(*extraout_r12,uVar1 & ~_v7_crval | v7_crval) | 0x40000000;
}
