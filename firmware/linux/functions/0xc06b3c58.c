// 功能：检查IPv6组播地址是否为指定设备或全部设备的成员：遍历设备mc_list比较组地址。
// 名称：ipv6_chk_mcast_addr
// 地址：0xc06b3c58
// 组件：Linux
// 反编译器：Ghidra 12.2

bool ipv6_chk_mcast_addr(int param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  bool bVar5;
  undefined4 uStack_18;

  iVar1 = *(int *)(param_1 + 0x1c4);
  if (iVar1 == 0) {
    return false;
  }
  uVar4 = (uint)&uStack_18 & 0xffffe000;
  *(int *)(uVar4 + 4) = *(int *)(uVar4 + 4) + 0x200;
  piVar2 = *(int **)(iVar1 + 0xc);
  uStack_18 = param_4;
  if (piVar2 != (int *)0x0) {
    do {
      if (((*param_2 == *piVar2 && param_2[1] == piVar2[1]) && piVar2[2] == param_2[2]) &&
          piVar2[3] == param_2[3]) {
        if ((param_3 == (int *)0x0) ||
           (((*param_3 == 0 && param_3[1] == 0) && param_3[2] == 0) && param_3[3] == 0)) {
          bVar5 = true;
          goto LAB_c06b3d22;
        }
        uVar4 = (uint)&uStack_18 & 0xffffe000;
        *(int *)(uVar4 + 4) = *(int *)(uVar4 + 4) + 0x200;
        piVar3 = (int *)piVar2[6];
        if (piVar3 == (int *)0x0) goto LAB_c06b3d40;
        goto LAB_c06b3ce4;
      }
      piVar2 = (int *)piVar2[5];
    } while (piVar2 != (int *)0x0);
  }
  bVar5 = false;
LAB_c06b3d22:
  __local_bh_enable_ip(0xc06b3d22,0x200);
  return bVar5;
  while (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0) {
LAB_c06b3ce4:
    if (((piVar3[1] == *param_3 && param_3[1] == piVar3[2]) && piVar3[3] == param_3[2]) &&
        param_3[3] == piVar3[4]) {
      bVar5 = true;
      if (piVar3[6] == 0) {
        bVar5 = piVar3[5] != piVar2[10];
      }
      goto LAB_c06b3d08;
    }
  }
LAB_c06b3d40:
  bVar5 = piVar2[10] != 0;
LAB_c06b3d08:
  __local_bh_enable_ip(0xc06b3d08,0x200);
  __local_bh_enable_ip(0xc06b3d22,0x200);
  return bVar5;
}
