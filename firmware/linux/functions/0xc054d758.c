// 功能：原子关闭时钟：调用 clk_enable_lock 取得锁与中断状态，调用 clk_core_disable 关闭 core（含父链逐级减计数），再调用 clk_enable_unlock 解锁并恢复中断。
// 名称：clk_core_disable_lock
// 地址：0xc054d758
// 组件：Linux
// 反编译器：Ghidra 12.2

void clk_core_disable_lock
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  uVar1 = clk_enable_lock();
  clk_core_disable(param_1);
  clk_enable_unlock(uVar1,extraout_r1,extraout_r2,param_4);
  return;
}
