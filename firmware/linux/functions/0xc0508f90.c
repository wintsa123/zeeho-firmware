// 功能：默认 shash export：按 descsize 把算法状态复制到输出缓冲。
// 名称：shash_default_export
// 地址：0xc0508f90
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 shash_default_export(undefined4 *param_1,void *param_2)

{
  mmiocpy(param_2,param_1 + 0x10,*(size_t *)*param_1);
  return 0;
}
