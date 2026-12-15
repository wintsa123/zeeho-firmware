// 功能：IPv6 输出收尾：超 MTU 时调用 ip6_fragment 分片，否则 ip6_finish_output2 发送。
// 名称：ip6_finish_output
// 地址：0xc069b8d8
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip6_finish_output(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  uVar3 = *(uint *)(param_3 + 0x54);
  if ((*(int *)(param_3 + 0x10) != 0) && (DAT_c082ef04 == 0)) {
    if (((1 << (uint)*(byte *)(*(int *)(param_3 + 0x10) + 0x12) & 0xffffefbfU) != 0) &&
       ((iVar2 = *(int *)(*(int *)(param_3 + 0x10) + 0x1c8), iVar2 != 0 &&
        (2 < (*(byte *)(iVar2 + 0x3e) & 0x3f) >> 3)))) {
      uVar1 = *(uint *)(*(int *)((*(uint *)(param_3 + 0x48) & 0xfffffffe) + 0xc) + 0x150);
      goto LAB_c069b900;
    }
  }
  uVar1 = (**(code **)(*(int *)((*(uint *)(param_3 + 0x48) & 0xfffffffe) + 0x10) + 0x14))();
LAB_c069b900:
  if ((((uVar1 < uVar3) && (*(short *)(*(int *)(param_3 + 0xa0) + 2) == 0)) ||
      (*(int *)((*(uint *)((*(uint *)(param_3 + 0x48) & 0xfffffffe) + 0x14) & 0xfffffffc) + 0x2c) <<
       0x1c < 0)) ||
     ((*(ushort *)(param_3 + 0x2a) != 0 &&
      ((uint)*(ushort *)(param_3 + 0x2a) < *(uint *)(param_3 + 0x54))))) {
    ip6_fragment(param_1,param_2,param_3,0xc0698d49);
    return;
  }
  ip6_finish_output2(param_1,param_2,param_3);
  return;
}
