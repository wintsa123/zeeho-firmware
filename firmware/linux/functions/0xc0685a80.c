// 功能：fib4规则匹配：比较规则中的src/dst地址与掩码、TOS及flowi字段，返回是否匹配。
// 名称：fib4_rule_match
// 地址：0xc0685a80
// 组件：Linux
// 反编译器：Ghidra 12.2

bool fib4_rule_match(int param_1,int param_2)

{
  bool bVar1;

  if ((((*(uint *)(param_1 + 0x74) ^ *(uint *)(param_2 + 0x20)) & *(uint *)(param_1 + 0x78)) == 0)
     && (((*(uint *)(param_1 + 0x7c) ^ *(uint *)(param_2 + 0x24)) & *(uint *)(param_1 + 0x80)) == 0)
     ) {
    bVar1 = true;
    if (*(char *)(param_1 + 0x72) != '\0') {
      return *(char *)(param_2 + 0xc) == *(char *)(param_1 + 0x72);
    }
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
