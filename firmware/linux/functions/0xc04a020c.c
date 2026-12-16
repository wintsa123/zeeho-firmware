// 功能：判断 dentry 下是否有子挂载：调用 d_walk 以回调检查是否有 DCACHE_MOUNTED 的子 dentry，找到即停止，返回非零表示存在挂载。
// 名称：have_submounts
// 地址：0xc04a020c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 have_submounts(undefined4 param_1)

{
  undefined4 auStack_c [2];

  auStack_c[0] = 0;
  d_walk(param_1,auStack_c,0xc049fa21);
  return auStack_c[0];
}
