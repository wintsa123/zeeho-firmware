// 功能：IPv6 接入路由收尾：根据丢包/转发标志确定路由输入并调用 ip6_route_input。
// 名称：ip6_rcv_finish
// 地址：0xc069c03c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ip6_rcv_finish(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;

  if (param_3 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x23c) == 0) {
LAB_c069c04a:
    uVar3 = *(uint *)(param_3 + 0x48);
    uVar2 = uVar3 & 0xfffffffe;
    if (uVar2 != 0) {
LAB_c069c09e:
      if (-1 < (int)((uint)*(ushort *)(uVar2 + 0x30) << 0x16)) goto LAB_c069c05a;
    }
  }
  else {
    uVar3 = *(uint *)(param_3 + 0x48);
    uVar2 = uVar3 & 0xfffffffe;
    if (uVar2 != 0) goto LAB_c069c09e;
    if (((*(int *)(param_3 + 0x10) == 0) &&
        (*(undefined4 **)
          (&DAT_c0803248 +
          (uint)*(byte *)(*(int *)(param_3 + 0xa4) + (uint)*(ushort *)(param_3 + 0x98) + 6) * 4) !=
         (undefined4 *)0x0)) &&
       (pcVar4 = (code *)**(undefined4 **)
                           (&DAT_c0803248 +
                           (uint)*(byte *)(*(int *)(param_3 + 0xa4) +
                                           (uint)*(ushort *)(param_3 + 0x98) + 6) * 4),
       pcVar4 != (code *)0x0)) {
      (*pcVar4)(param_3);
      goto LAB_c069c04a;
    }
  }
  ip6_route_input(param_3);
  uVar3 = *(uint *)(param_3 + 0x48);
LAB_c069c05a:
                    /* WARNING: Could not recover jumptable at 0xc069c066. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)((uVar3 & 0xfffffffe) + 0x28))(param_3);
  return uVar1;
}
