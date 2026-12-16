// 功能：执行fib4规则动作：根据规则取对应fib表并fib_table_lookup查找路由，填结果并返回动作码。
// 名称：fib4_rule_action
// 地址：0xc0685b0c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fib4_rule_action(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;

  cVar1 = *(char *)(param_1 + 0x20);
  if (cVar1 == '\a') {
    return 0xffffff9b;
  }
  if (cVar1 == '\b') {
    return 0xfffffff3;
  }
  if (cVar1 != '\x01') {
    return 0xffffffea;
  }
  iVar2 = fib_get_table(*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x1c),1,param_4,
                        param_4);
  if (iVar2 == 0) {
    return 0xfffffff5;
  }
  uVar3 = fib_table_lookup(iVar2,param_2,*(undefined4 *)(param_4 + 4),
                           *(undefined4 *)(param_4 + 0x10));
  return uVar3;
}
