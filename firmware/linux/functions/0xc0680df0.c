// 功能：创建fib_trie表结构：分配fib_table并初始化trie根节点、fa_head与tnode，供新表使用。
// 名称：fib_trie_table
// 地址：0xc0680df0
// 组件：Linux
// 反编译器：Ghidra 12.2

void fib_trie_table(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (param_2 == 0) {
    iVar1 = __kmalloc(0x28,0x24080c0,param_3,param_4,param_4);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 8) = param_1;
      *(undefined4 *)(iVar1 + 0xc) = 0;
      *(int *)(iVar1 + 0x18) = iVar1 + 0x1c;
      *(undefined1 *)(iVar1 + 0x20) = 0x20;
      *(undefined1 *)(iVar1 + 0x22) = 0x20;
      return;
    }
  }
  else {
    iVar1 = __kmalloc(0x1c,0x24080c0,param_3,param_4,param_4);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 8) = param_1;
      *(int *)(iVar1 + 0x18) = param_2 + 0x1c;
      *(undefined4 *)(iVar1 + 0xc) = 0;
    }
  }
  return;
}
