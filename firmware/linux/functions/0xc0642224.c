// 功能：导出 fifo 队列上限：通过 nla_put 写入类型 2、4 字节的 limit（取自 qdisc+0xc），成功返回 skb 长度，失败返回 -1。
// 名称：fifo_dump
// 地址：0xc0642224
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fifo_dump(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 auStack_14 [2];

  auStack_14[0] = *(undefined4 *)(param_1 + 0xc);
  iVar1 = nla_put(param_2,2,4,auStack_14);
  if (iVar1 == 0) {
    uVar2 = *(undefined4 *)(param_2 + 0x54);
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
