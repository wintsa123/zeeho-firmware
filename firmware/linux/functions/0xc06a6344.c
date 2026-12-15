// 功能：处理 IPv6 重定向请求：构造 flowi6 查当前路由，再调用 rt6_do_redirect 更新路由缓存。
// 名称：ip6_redirect
// 地址：0xc06a6344
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip6_redirect(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint *puVar2;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;

  puVar2 = *(uint **)(param_1 + 0xa8);
  __memzero(&uStack_68,0x48);
  uStack_48 = puVar2[6];
  uStack_44 = puVar2[7];
  uStack_40 = puVar2[8];
  uStack_3c = puVar2[9];
  uStack_38 = puVar2[2];
  uStack_34 = puVar2[3];
  uStack_30 = puVar2[4];
  uStack_2c = puVar2[5];
  uStack_64 = 1;
  uStack_28 = *puVar2 & 0xffffff0f;
  uStack_68 = param_3;
  uStack_60 = param_4;
  uVar1 = ip6_route_redirect(param_2,&uStack_68,
                             *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98) + 8);
  rt6_do_redirect(uVar1,0,param_1);
  dst_release(uVar1);
  return;
}
