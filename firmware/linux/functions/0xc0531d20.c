// 功能：查找 radix 树指定索引对应的 slot 指针，不返回值
// 名称：radix_tree_lookup_slot
// 地址：0xc0531d20
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 radix_tree_lookup_slot(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 auStack_c [2];

  iVar1 = __radix_tree_lookup(param_1,param_2,0,auStack_c);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = auStack_c[0];
  }
  return uVar2;
}
