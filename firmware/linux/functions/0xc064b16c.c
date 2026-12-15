// 功能：nfqnetlink 按设备清理队列时的比较回调：取排队条目的入设备或出设备，比较其 ifindex（设备+0xc0）是否等于给定索引，命中返回 true。
// 名称：dev_cmp
// 地址：0xc064b16c
// 组件：Linux
// 反编译器：Ghidra 12.2

bool dev_cmp(int param_1,int param_2)

{
  bool bVar1;

  if ((*(int *)(param_1 + 0x1c) == 0) || (*(int *)(*(int *)(param_1 + 0x1c) + 0xc0) != param_2)) {
    bVar1 = false;
    if (*(int *)(param_1 + 0x20) != 0) {
      return *(int *)(*(int *)(param_1 + 0x20) + 0xc0) == param_2;
    }
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}
