// 功能：功能未能确认；可见对 warn_slowpath_null 的调用。
// 名称：klist_node_init
// 地址：0xc06c90f8
// 组件：Linux
// 反编译器：Ghidra 12.2

void klist_node_init(int param_1,int *param_2)

{
  param_2[1] = (int)(param_2 + 1);
  param_2[2] = (int)(param_2 + 1);
  *param_2 = param_1;
  param_2[3] = 1;
  if (param_1 << 0x1f < 0) {
    warn_slowpath_null("lib/klist.c",0x3f);
  }
  if (*(code **)(param_1 + 8) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc06c9118. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 8))(param_2);
  return;
}
