// 功能：串联散列初始化、更新和最终结果输出。
// 名称：sp_ahash_digest
// 地址：0xc0603306
// 组件：Linux
// 反编译器：Ghidra 12.2

int sp_ahash_digest(undefined4 param_1)

{
  int iVar1;

  iVar1 = sp_ahash_init(param_1);
  if (iVar1 == 0) {
    iVar1 = sp_ahash_finup(param_1);
  }
  return iVar1;
}
