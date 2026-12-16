// 功能：设备 MTU 变化时更新匹配路由的 MTU 与指标，并调整相关缓存信息。
// 名称：rt6_mtu_change_route
// 地址：0xc06a3ee4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 rt6_mtu_change_route(int param_1,int *param_2)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;

  iVar5 = *(int *)(*param_2 + 0x1c4);
  if ((((iVar5 != 0) && (*param_2 == *(int *)(param_1 + 0xc))) &&
      (piVar4 = (int *)(*(uint *)(param_1 + 0x14) & 0xfffffffc), piVar4[1] != 0)) &&
     (-1 < *piVar4 << 0x1d)) {
    if (*(int *)(param_1 + 0x90) << 7 < 0) {
      if ((*(uint *)(param_1 + 0xd4) != 0) && ((uint)param_2[1] < *(uint *)(param_1 + 0xd4))) {
        *(int *)(param_1 + 0xd4) = param_2[1];
      }
    }
    else {
      uVar2 = (**(code **)(*(int *)(param_1 + 0x10) + 0x14))();
      uVar6 = param_2[1];
      if (uVar2 < uVar6) {
        uVar2 = (**(code **)(*(int *)(param_1 + 0x10) + 0x14))(param_1);
        if ((uint)param_2[1] <= uVar2) {
          return 0;
        }
        iVar3 = (**(code **)(*(int *)(param_1 + 0x10) + 0x14))(param_1);
        if (*(int *)(iVar5 + 0xb0) != iVar3) {
          return 0;
        }
        uVar6 = param_2[1];
      }
      uVar2 = *(uint *)(param_1 + 0x14);
      if (uVar2 == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0xc06a3f80);
        (*pcVar1)();
      }
      if ((int)(uVar2 << 0x1f) < 0) {
        uVar2 = (**(code **)(*(int *)(param_1 + 0x10) + 0x18))(param_1);
      }
      else {
        uVar2 = uVar2 & 0xfffffffc;
      }
      if (uVar2 != 0) {
        *(uint *)(uVar2 + 4) = uVar6;
      }
    }
  }
  return 0;
}
