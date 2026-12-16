// 功能：判断地址是否与本接口某地址在链路上：遍历有效 ifa_list，比较掩码后的地址相等（可选比较对端地址），命中返回 1，否则返回 0。
// 名称：inet_addr_onlink
// 地址：0xc0678f08
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 inet_addr_onlink(int param_1,uint param_2,uint param_3)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc);
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x2c) << 0x1f < 0)) {
    return 0;
  }
  while( true ) {
    if ((((param_2 ^ *(uint *)(iVar1 + 0x1c)) & *(uint *)(iVar1 + 0x20)) == 0) &&
       ((param_3 == 0 || (((*(uint *)(iVar1 + 0x1c) ^ param_3) & *(uint *)(iVar1 + 0x20)) == 0))))
    break;
    iVar1 = *(int *)(iVar1 + 8);
    if ((iVar1 == 0) || (*(int *)(iVar1 + 0x2c) << 0x1f < 0)) {
      return 0;
    }
  }
  return 1;
}
