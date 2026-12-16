// 功能：处理 SIOCADDRT/SIOCDELRT IPv6 路由 ioctl：校验权限、从用户态复制 in6_rtmsg，持 RTNL 锁调用 ip6_route_add 或 ip6_route_del。
// 名称：ipv6_route_ioctl
// 地址：0xc06a6a78
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ipv6_route_ioctl(int param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  ushort uStack_b4;
  ushort uStack_b2;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  uint uStack_98;
  uint uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_28;

  puVar4 = &uStack_e8;
  if (param_2 - 0x890bU < 2) {
    iVar1 = ns_capable(*(undefined4 *)(param_1 + 0x30),0xc);
    if (iVar1 == 0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar3 = *(uint *)(((uint)&uStack_e8 & 0xffffe000) + 8);
      if (param_3 < 0xffffffb8 && param_3 + 0x48 <= uVar3) {
        uVar3 = 0;
      }
      if (uVar3 == 0) {
        iVar1 = arm_copy_from_user(&uStack_e8,param_3,0x48);
        if (iVar1 == 0) {
          __memzero(&uStack_a0,0x88);
          uStack_80 = uStack_e8;
          uStack_7c = uStack_e4;
          uStack_78 = uStack_e0;
          uStack_74 = uStack_dc;
          uStack_70 = uStack_d8;
          uStack_6c = uStack_d4;
          uStack_68 = uStack_d0;
          uStack_64 = uStack_cc;
          uStack_98 = (uint)uStack_b4;
          uStack_94 = (uint)uStack_b2;
          uStack_90 = uStack_a4;
          uStack_a0 = 0xfe;
          uStack_40 = uStack_ac;
          uStack_9c = uStack_b0;
          uStack_8c = uStack_a8;
          uStack_50 = uStack_c8;
          uStack_4c = uStack_c4;
          uStack_48 = uStack_c0;
          uStack_44 = uStack_bc;
          iStack_28 = param_1;
          rtnl_lock();
          if (param_2 == 0x890c) {
            uVar2 = ip6_route_del(&uStack_a0);
          }
          else {
            uVar2 = ip6_route_add(&uStack_a0);
          }
          rtnl_unlock();
          return uVar2;
        }
        puVar4 = (undefined4 *)((int)&uStack_a0 - iVar1);
      }
      else {
        iVar1 = 0x48;
      }
      __memzero(puVar4,iVar1);
      uVar2 = 0xfffffff2;
    }
  }
  else {
    uVar2 = 0xffffffea;
  }
  return uVar2;
}
