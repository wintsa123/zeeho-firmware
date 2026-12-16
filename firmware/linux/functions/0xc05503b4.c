// 功能：composite 时钟的 get_parent 回调：用内部 mux hw 与 mux ops 组装临时 clk_hw，间接调用 mux_ops->get_parent
// 名称：clk_composite_get_parent
// 地址：0xc05503b4
// 组件：Linux
// 反编译器：Ghidra 12.2

void clk_composite_get_parent(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = (undefined4 *)param_1[0x17];
  iVar2 = param_1[0x1a];
  puVar1[1] = param_1[1];
  *puVar1 = *param_1;
                    /* WARNING: Could not recover jumptable at 0xc05503c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar2 + 0x30))();
  return;
}
