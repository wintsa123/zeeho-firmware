// 功能：xfrm4封装接收完成：重新查输入路由（ip_route_input_noref），成功则设置skb路由并继续xfrm处理，失败释放skb。
// 名称：xfrm4_rcv_encap_finish
// 地址：0xc0689284
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xfrm4_rcv_encap_finish(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;

  uVar3 = *(uint *)(param_3 + 0x48) & 0xfffffffe;
  if (uVar3 == 0) {
    iVar2 = *(int *)(param_3 + 0xa4) + (uint)*(ushort *)(param_3 + 0x98);
    iVar2 = ip_route_input_noref
                      (param_3,*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(iVar2 + 0xc),
                       *(undefined1 *)(iVar2 + 1),*(undefined4 *)(param_3 + 0x14));
    if (iVar2 != 0) {
      kfree_skb(param_3);
      return 1;
    }
    uVar3 = *(uint *)(param_3 + 0x48) & 0xfffffffe;
  }
                    /* WARNING: Could not recover jumptable at 0xc068929c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(uVar3 + 0x28))(param_3);
  return uVar1;
}
