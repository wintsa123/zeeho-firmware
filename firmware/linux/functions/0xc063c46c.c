// 功能：导出 fib 规则转储：按 netlink dump 上下文计数跳过已输出条目，遍历操作集规则链表逐条调用 fib_nl_fill_rule 构造消息，结束后释放模块引用并返回错误码或 0。
// 名称：dump_rules
// 地址：0xc063c46c
// 组件：Linux
// 反编译器：Ghidra 12.2

int dump_rules(undefined4 param_1,int *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  piVar1 = (int *)(param_3 + 0x48);
  piVar3 = (int *)*piVar1;
  if (piVar1 == piVar3) {
    iVar4 = 0;
    iVar2 = 0;
  }
  else {
    iVar4 = 0;
    do {
      if (param_2[0xb] <= iVar4) {
        iVar2 = fib_nl_fill_rule(param_1,piVar3,*(undefined4 *)(*param_2 + 0x24),
                                 *(undefined4 *)(param_2[1] + 8),0x20,2,param_3);
        if (iVar2 != 0) goto LAB_c063c4b8;
      }
      piVar3 = (int *)*piVar3;
      iVar4 = iVar4 + 1;
    } while (piVar3 != piVar1);
    iVar2 = 0;
  }
LAB_c063c4b8:
  param_2[0xb] = iVar4;
  if (param_3 != 0) {
    module_put(*(undefined4 *)(param_3 + 0x50));
  }
  return iVar2;
}
