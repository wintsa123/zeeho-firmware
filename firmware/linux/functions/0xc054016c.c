// 功能：设置通用分配池的分配算法和私有数据：池存在时在锁内更新 algo/data 字段，返回 0，池为空返回 -EINVAL。
// 名称：gen_pool_set_algo
// 地址：0xc054016c
// 组件：Linux
// 反编译器：Ghidra 12.2

void gen_pool_set_algo(int param_1,int param_2,undefined4 param_3)

{
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x10) = param_3;
    *(undefined4 *)(param_1 + 0xc) = 0xc0540545;
    return;
  }
  *(int *)(param_1 + 0xc) = param_2;
  *(undefined4 *)(param_1 + 0x10) = param_3;
  return;
}
