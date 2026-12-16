// 功能：检查并引用已存在的动作：索引非 0 时在哈希表中查找，命中则递增引用计数（+0x24），可选再递增绑定计数（+0x28），输出动作指针并返回 1，否则返回 0。
// 名称：tcf_hash_check
// 地址：0xc0641028
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tcf_hash_check(undefined4 *param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (param_2 == 0) {
    return 0;
  }
  iVar1 = tcf_hash_lookup(param_2,*param_1);
  uVar2 = 0;
  if (iVar1 != 0) {
    if (param_4 != 0) {
      *(int *)(iVar1 + 0x28) = *(int *)(iVar1 + 0x28) + 1;
    }
    uVar2 = 1;
    *(int *)(iVar1 + 0x24) = *(int *)(iVar1 + 0x24) + 1;
    *param_3 = iVar1;
  }
  return uVar2;
}
