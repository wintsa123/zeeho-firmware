// 功能：根据 ICMPv6 重定向信息构造路由查询键并在 FIB 规则中查找重定向目标路由。
// 名称：ip6_route_redirect
// 地址：0xc06a398c
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip6_route_redirect(undefined4 param_1,void *param_2,undefined4 *param_3)

{
  undefined1 auStack_68 [72];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  mmiocpy(auStack_68,param_2,0x48);
  uStack_20 = *param_3;
  uStack_1c = param_3[1];
  uStack_18 = param_3[2];
  uStack_14 = param_3[3];
  fib6_rule_lookup(param_1,auStack_68,4,0xc06a3d55);
  return;
}
