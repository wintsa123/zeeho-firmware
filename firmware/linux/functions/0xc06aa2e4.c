// 功能：NDISC 错误报告回调：释放构造邻居请求时余下的 skb。
// 名称：ndisc_error_report
// 地址：0xc06aa2e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void ndisc_error_report(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  code *pcVar3;

  uVar1 = *(uint *)(param_2 + 0x48) & 0xfffffffe;
  if (((uVar1 != 0) && (iVar2 = *(int *)(uVar1 + 0x10), iVar2 != 0)) &&
     (pcVar3 = *(code **)(iVar2 + 0x28), pcVar3 != (code *)0x0)) {
    (*pcVar3)(param_2);
  }
  kfree_skb(param_2);
  return;
}
