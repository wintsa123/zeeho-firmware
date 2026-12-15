// 功能：单条目 seq_file 释放：取出 seq_file，kvfree 其缓冲区，随后 kfree seq_file 与 single_open 分配的私有回调结构
// 名称：single_release
// 地址：0xc04a8540
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 single_release(undefined4 param_1,int param_2)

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
