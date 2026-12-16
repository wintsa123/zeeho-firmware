// 功能：释放 sysvipc proc 私有数据：按 seq_file private 大小选择 kvfree/kfree 释放 ipc 索引数组。
// 名称：sysvipc_proc_release
// 地址：0xc04fafc8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sysvipc_proc_release(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;

  iVar2 = *(int *)(param_2 + 0x78);
  kfree(*(undefined4 *)(iVar2 + 0x48));
  *(undefined4 *)(iVar2 + 0x48) = 0;
  puVar1 = *(undefined4 **)(param_2 + 0x78);
  kvfree(*puVar1);
  kfree(puVar1);
  return 0;
}
