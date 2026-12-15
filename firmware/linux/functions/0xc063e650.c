// 功能：在设备 qdisc 散列表中按句柄查找 qdisc：先判断根 qdisc（无父）句柄匹配，否则用兜底 hash（handle*0x61c88647>>28）定位 dev->qdisc_hash 桶并遍历冲突链返回匹配 qdisc，未找到返回 NULL。
// 名称：qdisc_match_from_root
// 地址：0xc063e650
// 组件：Linux
// 反编译器：Ghidra 12.2

int qdisc_match_from_root(int param_1,int param_2)

{
  int iVar1;

  if (**(int **)(param_1 + 0x2c) == 0) {
    iVar1 = 0;
    if (*(int *)(param_1 + 0x20) == param_2) {
      iVar1 = param_1;
    }
    return iVar1;
  }
  if ((((*(int *)(param_1 + 8) << 0x1f < 0) || (*(int *)(param_1 + 0x20) != param_2)) &&
      (param_1 = *(int *)(**(int **)(param_1 + 0x2c) +
                         (((uint)(param_2 * 0x61c88647) >> 0x1c) + 0x8e) * 4), param_1 != 0)) &&
     (param_1 = param_1 + -0x18, param_1 != 0)) {
    while ((*(int *)(param_1 + 0x20) != param_2 &&
           (param_1 = *(int *)(param_1 + 0x18), param_1 != 0))) {
      param_1 = param_1 + -0x18;
      if (param_1 == 0) {
        return 0;
      }
    }
  }
  return param_1;
}
