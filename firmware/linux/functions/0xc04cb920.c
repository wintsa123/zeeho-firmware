// 功能：net 命名空间 single_open 文件的 release 回调：从 file->private_data 取 single_open 私有结构，kvfree 释放其中的数据缓冲，再分别 kfree 私有结构与辅助指针，返回 0。
// 名称：single_release_net
// 地址：0xc04cb920
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 single_release_net(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = *(undefined4 **)(param_2 + 0x78);
  uVar2 = puVar1[0xf];
  kvfree(*puVar1);
  kfree(puVar1);
  kfree(uVar2);
  return 0;
}
