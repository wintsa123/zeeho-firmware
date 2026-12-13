// 功能：功能未能确认；可见对 fib_rules_register、fib_default_rule_add 的调用。
// 名称：fib4_rules_init
// 地址：0xc07f029c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint fib4_rules_init(int param_1)

{
  uint uVar1;
  uint uVar2;

  uVar1 = fib_rules_register(&DAT_c07fcc98,param_1);
  if (uVar1 < 0xfffff001) {
    uVar2 = fib_default_rule_add(uVar1,0,0xff);
    if ((((int)uVar2 < 0) || (uVar2 = fib_default_rule_add(uVar1,0x7ffe,0xfe,0), (int)uVar2 < 0)) ||
       (uVar2 = fib_default_rule_add(uVar1,0x7fff,0xfd,0), (int)uVar2 < 0)) {
      fib_rules_unregister(uVar1);
    }
    else {
      *(uint *)(param_1 + 0x13c) = uVar1;
      uVar2 = 0;
      *(undefined1 *)(param_1 + 0x140) = 0;
    }
  }
  else {
    uVar2 = uVar1;
  }
  return uVar2;
}
