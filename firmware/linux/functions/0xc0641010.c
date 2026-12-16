// 功能：按索引查找动作：调用 tcf_hash_lookup 在动作哈希表中查询，命中时把动作指针写入输出参数并返回 true，否则返回 false。
// 名称：tcf_hash_search
// 地址：0xc0641010
// 组件：Linux
// 反编译器：Ghidra 12.2

bool tcf_hash_search(undefined4 *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = tcf_hash_lookup(param_3,*param_1);
  if (iVar1 != 0) {
    *param_2 = iVar1;
  }
  return iVar1 != 0;
}
