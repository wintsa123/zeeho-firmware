// 功能：组播操作中定位目标网络设备：按用户指定index取inetdev，或按组地址经路由查询找到输出设备（含路由失败返回）。
// 名称：ip_mc_find_dev.constprop.0
// 地址：0xc067bea4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ip_mc_find_dev_constprop_0(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iStack_40;
  undefined1 auStack_3c [8];
  undefined1 uStack_34;
  int iStack_20;
  undefined4 uStack_1c;

  if (param_1[2] != 0) {
    uVar3 = inetdev_by_index(&DAT_c082e2c8,param_1[2]);
    return uVar3;
  }
  iStack_40 = param_1[1];
  if (iStack_40 == 0) {
    uVar3 = *param_1;
    mmioset(auStack_3c,0,0x2c);
    uStack_34 = 0;
    iStack_20 = iStack_40;
    uStack_1c = uVar3;
    uVar1 = ip_route_output_flow(&DAT_c082e2c8,&iStack_40,0);
    if (0xfffff000 < uVar1) {
      return 0;
    }
    iVar2 = *(int *)(uVar1 + 0xc);
    dst_release();
  }
  else {
    iVar2 = __ip_dev_find(&DAT_c082e2c8,iStack_40);
  }
  if (iVar2 == 0) {
    return 0;
  }
  param_1[2] = *(undefined4 *)(iVar2 + 0xc0);
  return *(undefined4 *)(iVar2 + 0x1bc);
}
