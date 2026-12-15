// 功能：composite 时钟的 set_rate 回调：组装 rate hw 后调用 rate_ops->set_rate 设置速率
// 名称：clk_composite_set_rate
// 地址：0xc0550410
// 组件：Linux
// 反编译器：Ghidra 12.2

void clk_composite_set_rate(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = (undefined4 *)param_1[0x18];
  iVar2 = param_1[0x1b];
  puVar1[1] = param_1[1];
  *puVar1 = *param_1;
                    /* WARNING: Could not recover jumptable at 0xc0550424. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar2 + 0x34))();
  return;
}
