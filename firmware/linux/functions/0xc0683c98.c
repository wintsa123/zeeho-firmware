// 功能：注销隧道封装类型：在数组中找到对应ops并清除，等待RCU/synchronize_net后返回。
// 名称：ip_tunnel_encap_del_ops
// 地址：0xc0683c98
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ip_tunnel_encap_del_ops(int param_1,uint param_2)

{
  bool bVar1;
  int *piVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;

  if (param_2 < 8) {
    piVar2 = (int *)(&DAT_c0802e38 + param_2 * 4);
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      iVar4 = *piVar2;
      bVar3 = false;
      if (iVar4 == param_1) {
        bVar1 = (bool)hasExclusiveAccess(piVar2);
        bVar3 = true;
        if (bVar1) {
          bVar3 = false;
          *piVar2 = 0;
        }
      }
    } while (bVar3);
    uVar5 = 0;
    if (param_1 != iVar4) {
      uVar5 = 0xffffffff;
    }
    synchronize_net();
  }
  else {
    uVar5 = 0xffffffde;
  }
  return uVar5;
}
