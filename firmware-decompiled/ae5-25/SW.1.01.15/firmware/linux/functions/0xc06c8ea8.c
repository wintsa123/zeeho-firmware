// 功能：释放 klist 节点引用：need_put 且节点未标记删除时先置删除标志(告警检查)，调用 klist_dec_and_del 递减引用；若引用归零且节点有 release 回调则调用它释放节点对象。
// 名称：klist_put
// 地址：0xc06c8ea8
// 组件：Linux
// 反编译器：Ghidra 12.2

void klist_put(uint *param_1,int param_2)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)((*param_1 & 0xfffffffe) + 0xc);
  if (param_2 != 0) {
    if ((int)(*param_1 << 0x1f) < 0) {
      warn_slowpath_null("lib/klist.c",0x45);
    }
    *param_1 = *param_1 | 1;
  }
  iVar1 = klist_dec_and_del(param_1);
  if ((iVar1 == 0) || (UNRECOVERED_JUMPTABLE == (code *)0x0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc06c8eda. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1);
  return;
}
