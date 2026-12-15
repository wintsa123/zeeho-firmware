// 功能：回收某个 dentry 下所有未使用的子 dentry：d_walk 遍历子树，命中未使用节点则收集后 shrink_dentry_list，支持释放。
// 名称：shrink_dcache_parent
// 地址：0xc04a0e60
// 组件：Linux
// 反编译器：Ghidra 12.2

void shrink_dcache_parent(undefined4 param_1)

{
  undefined4 uStack_28;
  undefined4 ***pppuStack_24;
  undefined4 ***pppuStack_20;
  int iStack_1c;

  while( true ) {
    iStack_1c = 0;
    uStack_28 = param_1;
    pppuStack_24 = &pppuStack_24;
    pppuStack_20 = &pppuStack_24;
    d_walk(param_1,&uStack_28,0xc04a0aad,0);
    if (iStack_1c == 0) break;
    shrink_dentry_list(&pppuStack_24);
    _cond_resched();
  }
  return;
}
