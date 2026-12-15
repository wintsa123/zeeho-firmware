// 功能：从ip_mc_list源列表中移除指定源：若为最后一个源则按状态置标志，删除source项并释放，必要时通知路由组播事件。
// 名称：ip_mc_del1_src
// 地址：0xc067b418
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ip_mc_del1_src(undefined4 *param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  if ((int *)param_1[3] != (int *)0x0) {
    piVar1 = (int *)param_1[3];
    piVar4 = (int *)0x0;
    do {
      piVar3 = piVar1;
      if (piVar3[1] == *param_3) {
        if (piVar3[param_2 + 2] == 0) {
          return 0xfffffffd;
        }
        iVar2 = piVar3[param_2 + 2] + -1;
        piVar3[param_2 + 2] = iVar2;
        if (iVar2 == 0) {
          ip_rt_multicast_event(*param_1);
        }
        if (piVar3[3] != 0) {
          return 0;
        }
        if (piVar3[2] == 0) {
          if (piVar4 == (int *)0x0) {
            param_1[3] = *piVar3;
          }
          else {
            *piVar4 = *piVar3;
          }
          kfree(piVar3);
        }
        return 0;
      }
      piVar1 = (int *)*piVar3;
      piVar4 = piVar3;
    } while ((int *)*piVar3 != (int *)0x0);
  }
  return 0xfffffffd;
}
