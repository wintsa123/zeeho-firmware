// 功能：无线扩展 ioctl 入口：先按命令位(需写权限的命令)检查 capable(CAP_NET_ADMIN)，调 dev_load 按需加载驱动；rtnl_lock 下用 __dev_get_by_name 取 netdev，对 SIOCGIWNAME 或命令落在设备 iw_handler 表范围时用 ioctl_standard_call 分派，否则走私有 handler(dev->netdev_ops->ndo_do_ioctl)，未找到设备返回-ENODEV；成功且需回写时用 arm_copy_to_user 拷回 0x20 字节 ifreq，返回处理结果。
// 名称：wext_handle_ioctl
// 地址：0xc06c870c
// 组件：Linux
// 反编译器：Ghidra 12.2

int wext_handle_ioctl(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  uint uVar6;
  uint uVar7;
  int aiStack_28 [3];
  undefined2 uStack_1c;
  undefined2 uStack_1a;

  uVar7 = param_3 & 1;
  uStack_1c = (undefined2)param_3;
  uStack_1a = 0;
  if (((uVar7 == 0) || (param_3 == 0x8b35 || param_3 == 0x8b2b)) &&
     (iVar1 = capable(0xc), iVar1 == 0)) {
    return -1;
  }
  dev_load(param_1,param_2);
  rtnl_lock();
  iVar1 = __dev_get_by_name(param_1,param_2);
  if (iVar1 == 0) {
LAB_c06c8832:
    rtnl_unlock();
    iVar1 = -0x13;
  }
  else {
    if (param_3 == 0x8b0f) {
      aiStack_28[0] = -0x3f937eff;
      iVar1 = ioctl_standard_call(iVar1,param_2,0x8b0f,&uStack_1c);
    }
    else {
      if (-1 < *(int *)(iVar1 + 0x30) << 0x1e) goto LAB_c06c8832;
      if (((*(int **)(iVar1 + 0x1cc) == (int *)0x0) ||
          (iVar3 = **(int **)(iVar1 + 0x1cc), iVar3 == 0)) ||
         ((piVar4 = *(int **)(iVar3 + 0x228), piVar4 == (int *)0x0 ||
          (((uint)*(ushort *)(piVar4 + 1) <= param_3 - 0x8b00 ||
           (iVar3 = *(int *)(*piVar4 + (param_3 - 0x8b00) * 4), iVar3 == 0 || 0x8bdf < param_3))))))
      {
        pcVar5 = *(code **)(*(int *)(iVar1 + 0x130) + 0x2c);
        if (pcVar5 == (code *)0x0) {
          rtnl_unlock();
          return -0x5f;
        }
        iVar1 = (*pcVar5)(iVar1,param_2,param_3);
      }
      else {
        aiStack_28[0] = iVar3;
        iVar1 = ioctl_standard_call(iVar1,param_2,param_3,&uStack_1c);
      }
    }
    rtnl_unlock();
    if (iVar1 < 0) {
      uVar7 = 0;
    }
    if (uVar7 != 0) {
      uVar2 = *(uint *)(((uint)aiStack_28 & 0xffffe000) + 8);
      uVar6 = param_4 + 0x20;
      uVar7 = uVar6;
      if (param_4 < 0xffffffe0) {
        uVar7 = (uVar6 - uVar2) - 1;
      }
      if (param_4 < 0xffffffe0 && uVar6 <= uVar2) {
        uVar2 = 0;
      }
      if ((uVar2 != 0) || (iVar3 = arm_copy_to_user(param_4,param_2,0x20,uVar7), iVar3 != 0)) {
        return -0xe;
      }
    }
  }
  return iVar1;
}
