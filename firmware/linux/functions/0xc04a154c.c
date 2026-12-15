// 功能：按超级块修剪 dcache：list_lru_walk_one 只回收未使用 dentry 并把命中项交给 shrink_dentry_list 批量销毁。
// 名称：prune_dcache_sb
// 地址：0xc04a154c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 prune_dcache_sb(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 ***pppuStack_10;
  undefined4 ***pppuStack_c;

  pppuStack_10 = &pppuStack_10;
  pppuStack_c = &pppuStack_10;
  uVar1 = list_lru_walk_one(param_1 + 0x2b8,*(undefined4 *)(param_2 + 8),
                            *(undefined4 *)(param_2 + 0xc),0xc04a0299,&pppuStack_10,param_2 + 4);
  shrink_dentry_list(&pppuStack_10);
  return uVar1;
}
