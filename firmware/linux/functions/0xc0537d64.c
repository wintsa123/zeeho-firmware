// 功能：返回 scatterlist 链中的下一个表项（经 sg_chain 链接时跳转）
// 名称：sg_next
// 地址：0xc0537d64
// 组件：Linux
// 反编译器：Ghidra 12.2

int * sg_next(int *param_1)

{
  if (*param_1 << 0x1e < 0) {
    return (int *)0x0;
  }
  if (param_1[4] << 0x1f < 0) {
    return (int *)(param_1[4] & 0xfffffffc);
  }
  return param_1 + 4;
}
