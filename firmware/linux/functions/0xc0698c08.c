// 功能：检查地址是否属于某网络命名空间任一设备的任播地址：遍历设备调用 ipv6_chk_acast_dev。
// 名称：ipv6_chk_acast_addr
// 地址：0xc0698c08
// 组件：Linux
// 反编译器：Ghidra 12.2

int ipv6_chk_acast_addr(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;

  if (param_2 == 0) {
    piVar2 = *(int **)(param_1 + 0xa0);
    while( true ) {
      if ((int *)(param_1 + 0xa0) == piVar2) {
        return 0;
      }
      iVar1 = ipv6_chk_acast_dev(piVar2 + -0xd,param_3);
      if (iVar1 != 0) break;
      piVar2 = (int *)*piVar2;
    }
  }
  else {
    iVar1 = ipv6_chk_acast_dev(param_2,param_3);
  }
  return iVar1;
}
