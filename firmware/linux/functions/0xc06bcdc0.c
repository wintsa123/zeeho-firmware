// 功能：为SIT隧道绑定物理出口设备：按remote地址经ip_route_output_flow查IPv4路由取出口dev，默认回退到lo或指定设备。
// 名称：ipip6_tunnel_bind_dev
// 地址：0xc06bcdc0
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipip6_tunnel_bind_dev(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  byte bStack_3c;
  undefined1 uStack_3b;
  undefined2 uStack_3a;
  undefined4 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;

  if (*(int *)(param_1 + 0x4e0) != 0) {
    uStack_28 = *(undefined4 *)(param_1 + 0x4dc);
    uStack_48 = *(undefined4 *)(param_1 + 0x4c0);
    bStack_3c = *(byte *)(param_1 + 0x4d1) & 0x1e;
    uStack_40 = 0;
    uStack_3a = 0x29;
    uStack_3b = 0;
    uStack_38 = 0;
    uStack_20 = 0;
    uStack_44 = 1;
    uStack_30 = 0;
    uStack_2c = 0;
    iStack_24 = *(int *)(param_1 + 0x4e0);
    uVar2 = ip_route_output_flow(*(undefined4 *)(param_1 + 0x490),&uStack_48);
    if (uVar2 < 0xfffff001) {
      iVar1 = *(int *)(uVar2 + 0xc);
      dst_release();
      *(uint *)(param_1 + 0x140) = *(uint *)(param_1 + 0x140) | 0x10;
      if (iVar1 != 0) goto LAB_c06bce46;
    }
    else {
      *(uint *)(param_1 + 0x140) = *(uint *)(param_1 + 0x140) | 0x10;
    }
  }
  if (*(int *)(param_1 + 0x4c0) == 0) {
    return;
  }
  iVar1 = __dev_get_by_index(*(undefined4 *)(param_1 + 0x490));
  if (iVar1 == 0) {
    return;
  }
LAB_c06bce46:
  if (*(int *)(iVar1 + 0x144) << 0xb < 0) {
    return;
  }
  *(short *)(param_1 + 0x156) = *(short *)(iVar1 + 0x156) + 0x14;
  uVar2 = (-0x14 - *(int *)(param_1 + 0x4ec)) + *(int *)(iVar1 + 0x150);
  if (uVar2 < 0x500) {
    uVar2 = 0x500;
  }
  *(uint *)(param_1 + 0x150) = uVar2;
  return;
}
