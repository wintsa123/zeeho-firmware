// 功能：处理 ICMPv6 包过大或路径 MTU 通知：构造 flowi6 查输出路由并调用 __ip6_rt_update_pmtu 更新。
// 名称：ip6_update_pmtu
// 地址：0xc06a6024
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip6_update_pmtu(int param_1,int param_2,uint param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  uint *puVar2;
  undefined4 auStack_68 [2];
  int iStack_60;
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
  __memzero(auStack_68,0x48);
  if ((param_5 == 0) && (*(int *)(param_2 + 0x314) != 0)) {
    param_5 = *(int *)(param_1 + 0x88);
  }
  uStack_48 = puVar2[6];
  uStack_44 = puVar2[7];
  uStack_40 = puVar2[8];
  uStack_3c = puVar2[9];
  uStack_38 = puVar2[2];
  uStack_34 = puVar2[3];
  uStack_30 = puVar2[4];
  uStack_2c = puVar2[5];
  uStack_28 = *puVar2 & 0xffffff0f;
  auStack_68[0] = param_4;
  iStack_60 = param_5;
  iVar1 = ip6_route_output_flags(param_2,0,auStack_68);
  if ((*(short *)(iVar1 + 0x34) == 0) &&
     ((*(uint *)(*(uint *)(iVar1 + 0x14) & 0xfffffffc) & 4) == 0)) {
    __ip6_rt_update_pmtu_part_0
              (iVar1,0,puVar2,
               param_3 << 0x18 | (param_3 >> 8 & 0xff) << 0x10 | (param_3 >> 0x10 & 0xff) << 8 |
               param_3 >> 0x18);
  }
  dst_release(iVar1);
  return;
}
