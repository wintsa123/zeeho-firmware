// 功能：初始化网络命名空间的 PF_KEY 状态：清空该 netns 的 pfkey 列表头并创建 /proc/net/pfkey 文件。
// 名称：pfkey_net_init
// 地址：0xc07f32c8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 pfkey_net_init(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x6c0) + 8);
  *puVar3 = 0;
  puVar3[1] = 0;
  iVar1 = proc_create_data("pfkey",0,*(undefined4 *)(param_1 + 0x5c),&DAT_c06fd2fc,0);
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
