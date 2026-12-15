// 功能：获取无线设备的 iw_statistics：检查 netdev 的 wireless_handlers 与 get_stats 回调存在后跳转调用该回调，返回其统计指针；无无线处理或回调时返回NULL。
// 名称：get_wireless_stats
// 地址：0xc06c86ec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 get_wireless_stats(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;

  if ((((*(int **)(param_1 + 0x1cc) == (int *)0x0) ||
       (iVar2 = **(int **)(param_1 + 0x1cc), iVar2 == 0)) ||
      (iVar2 = *(int *)(iVar2 + 0x228), iVar2 == 0)) ||
     (UNRECOVERED_JUMPTABLE = *(code **)(iVar2 + 8), UNRECOVERED_JUMPTABLE == (code *)0x0)) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0xc06c8700. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)();
  return uVar1;
}
