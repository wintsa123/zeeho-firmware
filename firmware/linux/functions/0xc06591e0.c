// 功能：IP setsockopt 入口：本地选项交给 do_ip_setsockopt，失败或未处理的选项再转交 nf_setsockopt。
// 名称：ip_setsockopt
// 地址：0xc06591e0
// 组件：Linux
// 反编译器：Ghidra 12.2

int ip_setsockopt(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;

  if (param_2 == 0) {
    iVar1 = do_ip_setsockopt_constprop_0(param_1,param_3,param_4,param_5);
    if (iVar1 != -0x5c || param_3 == 3) {
      return iVar1;
    }
    if (1 < param_3 - 0x10U) {
      iVar1 = nf_setsockopt(param_1,2,param_3,param_4);
      return iVar1;
    }
  }
  return -0x5c;
}
