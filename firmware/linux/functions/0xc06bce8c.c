// 功能：更新SIT隧道参数：先unlink旧桶并synchronize_net，赋值新的local/remote/tos/ttl后relink，重新bind_dev并netdev_state_change。
// 名称：ipip6_tunnel_update
// 地址：0xc06bce8c
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipip6_tunnel_update(int param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x10) + 0x6c0) + 8);
  ipip6_tunnel_unlink(uVar1,param_1);
  synchronize_net();
  *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_2 + 0x2c);
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_2 + 0x30);
  **(undefined4 **)(*(int *)(param_1 + 0xc) + 0x1d8) = *(undefined4 *)(param_2 + 0x2c);
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x200) = *(undefined4 *)(param_2 + 0x30);
  ipip6_tunnel_link(uVar1,param_1);
  *(undefined1 *)(param_1 + 0x58) = *(undefined1 *)(param_2 + 0x28);
  *(undefined1 *)(param_1 + 0x51) = *(undefined1 *)(param_2 + 0x21);
  *(undefined2 *)(param_1 + 0x56) = *(undefined2 *)(param_2 + 0x26);
  if (*(int *)(param_1 + 0x40) != *(int *)(param_2 + 0x10)) {
    *(int *)(param_1 + 0x40) = *(int *)(param_2 + 0x10);
    ipip6_tunnel_bind_dev(*(undefined4 *)(param_1 + 0xc));
  }
  *(undefined4 *)(param_1 + 0x2c) = 0xffff8ad0;
  netdev_state_change(*(undefined4 *)(param_1 + 0xc));
  return;
}
