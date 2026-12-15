// 功能：从 netlink 属性中提取并校验 IPv6 地址：用 nla_memcmp 比较属性负载是否等于期望地址，相等时返回该地址。
// 名称：extract_addr
// 地址：0xc069d9c4
// 组件：Linux
// 反编译器：Ghidra 12.2

int extract_addr(int param_1,int param_2,int *param_3)

{
  int iVar1;

  *param_3 = 0;
  if (param_1 == 0) {
    if (param_2 == 0) {
      return 0;
    }
  }
  else {
    param_1 = param_1 + 4;
    if (param_2 == 0) {
      return param_1;
    }
    if ((param_1 != 0) && (iVar1 = nla_memcmp(param_2,param_1,0x10), iVar1 != 0)) {
      *param_3 = param_1;
    }
  }
  return param_2 + 4;
}
