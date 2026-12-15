// 功能：默认 shash import：按 descsize 把输入缓冲复制到算法状态中。
// 名称：shash_default_import
// 地址：0xc0508f80
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 shash_default_import(undefined4 *param_1,void *param_2)

{
  mmiocpy(param_1 + 0x10,param_2,*(size_t *)*param_1);
  return 0;
}
