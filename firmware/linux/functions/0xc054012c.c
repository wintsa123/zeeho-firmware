// 功能：查询通用分配池当前可用字节数：在自旋锁保护下返回 avail 字段并解锁。
// 名称：gen_pool_avail
// 地址：0xc054012c
// 组件：Linux
// 反编译器：Ghidra 12.2

int gen_pool_avail(int *param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = 0;
  for (piVar2 = (int *)*param_1; param_1 != piVar2; piVar2 = (int *)*piVar2) {
    iVar1 = iVar1 + piVar2[2];
  }
  return iVar1;
}
