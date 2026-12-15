// 功能：为动作生成新的唯一索引：从哈希表保存的当前索引开始递增（跳过 0），用 tcf_hash_lookup 检查冲突，直到找到未占用值后写回表头并返回。
// 名称：tcf_hash_new_index
// 地址：0xc0640ff0
// 组件：Linux
// 反编译器：Ghidra 12.2

int tcf_hash_new_index(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *param_1;
  iVar2 = *(int *)(iVar3 + 8);
  do {
    iVar2 = iVar2 + 1;
    if (iVar2 == 0) {
      iVar2 = 1;
    }
    iVar1 = tcf_hash_lookup(iVar2,iVar3);
  } while (iVar1 != 0);
  *(int *)(iVar3 + 8) = iVar2;
  return iVar2;
}
