// 功能：批量初始化 GIC 分发器：对 hwirq 0x20..count 清除 GICD_ICFGR(+0xc00)，把 GICD_IPRIORITYR(+0x400) 统一设为 0xa0a0a0a0，并把 ICENABLER(+0x180) 与 ICACTIVER(+0x380) 按 32 位一组写 0xffffffff，最后调用传入的同步回调；count<=0x20 时仅调用回调。
// 名称：gic_dist_config
// 地址：0xc05456d0
// 组件：Linux
// 反编译器：Ghidra 12.2

void gic_dist_config(int param_1,uint param_2,code *UNRECOVERED_JUMPTABLE_00)

{
  uint uVar1;

  if (param_2 < 0x21) {
    if (UNRECOVERED_JUMPTABLE_00 == (code *)0x0) {
      return;
    }
                    /* WARNING: Could not recover jumptable at 0xc0545726. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)();
    return;
  }
  uVar1 = 0x20;
  do {
    *(undefined4 *)(param_1 + (uVar1 >> 2) + 0xc00) = 0;
    uVar1 = uVar1 + 0x10;
  } while (uVar1 < param_2);
  uVar1 = 0x20;
  do {
    *(undefined4 *)(param_1 + 0x400 + uVar1) = 0xa0a0a0a0;
    uVar1 = uVar1 + 4;
  } while (uVar1 < param_2);
  uVar1 = 0x20;
  do {
    *(undefined4 *)((uVar1 >> 3) + 0x380 + param_1) = 0xffffffff;
    *(undefined4 *)((uVar1 >> 3) + 0x180 + param_1) = 0xffffffff;
    uVar1 = uVar1 + 0x20;
  } while (uVar1 < param_2);
  if (UNRECOVERED_JUMPTABLE_00 == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc054571e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)();
  return;
}
