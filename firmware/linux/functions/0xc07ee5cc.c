// 功能：在网络命名空间的 /proc/net 下创建 psched 文件，失败返回 -ENOMEM。
// 名称：psched_net_init
// 地址：0xc07ee5cc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 psched_net_init(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = proc_create_data("psched",0,*(undefined4 *)(param_1 + 0x5c),&DAT_c06f8e1c,0);
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
