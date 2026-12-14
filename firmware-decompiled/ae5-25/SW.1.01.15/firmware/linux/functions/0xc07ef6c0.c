// 功能：在网络命名空间的 /proc/net 下创建 raw 文件。
// 名称：raw_init_net
// 地址：0xc07ef6c0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 raw_init_net(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = proc_create_data(&DAT_c0787190,0x124,*(undefined4 *)(param_1 + 0x5c),&DAT_c06f9a4c,0);
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
