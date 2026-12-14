// 功能：在网络命名空间的 /proc/net 下创建 ping 文件。
// 名称：ping_v4_proc_init_net
// 地址：0xc07f00e4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ping_v4_proc_init_net(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = proc_create_data(&DAT_c0787e90,0x124,*(undefined4 *)(param_1 + 0x5c),&DAT_c06fa360,
                           &DAT_c0830d78);
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
