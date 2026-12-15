// 功能：实现IP_ADD_MEMBERSHIP：根据ip_mreqn解析接口与组地址，必要时分配socket级组播过滤结构，加入硬件过滤并ip_mc_inc_group。
// 名称：ip_mc_join_group
// 地址：0xc067bfe0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ip_mc_join_group(int param_1,uint *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;

  uVar8 = *param_2;
  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&DAT_c0783e04,"net/ipv4/igmp.c",0x863);
    dump_stack();
  }
  if ((uVar8 & 0xf0) == 0xe0) {
    iVar1 = ip_mc_find_dev_constprop_0(param_2);
    if (iVar1 == 0) {
      uVar6 = 0xffffffed;
    }
    else {
      piVar7 = *(int **)(param_1 + 500);
      if (piVar7 == (int *)0x0) {
        iVar5 = 0;
      }
      else {
        iVar5 = 0;
        do {
          iVar5 = iVar5 + 1;
          if ((piVar7[1] == uVar8) && (piVar7[3] == param_2[2])) {
            return 0xffffff9e;
          }
          piVar7 = (int *)*piVar7;
        } while (piVar7 != (int *)0x0);
      }
      if ((iVar5 < 0) &&
         (puVar2 = (undefined4 *)sock_kmalloc(param_1,0x20,0x24000c0), puVar2 != (undefined4 *)0x0))
      {
        uVar3 = *param_2;
        uVar4 = param_2[1];
        puVar2[3] = param_2[2];
        puVar2[1] = uVar3;
        puVar2[2] = uVar4;
        uVar6 = *(undefined4 *)(param_1 + 500);
        puVar2[4] = 0;
        puVar2[5] = 0;
        *puVar2 = uVar6;
        *(undefined4 **)(param_1 + 500) = puVar2;
        ip_mc_inc_group(iVar1,uVar8);
        uVar6 = 0;
      }
      else {
        uVar6 = 0xffffff97;
      }
    }
  }
  else {
    uVar6 = 0xffffffea;
  }
  return uVar6;
}
