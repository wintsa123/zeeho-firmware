// 功能：清除 exceptional_entry。
// 名称：clear_exceptional_entry
// 地址：0xc046c71c
// 组件：Linux
// 反编译器：Ghidra 12.2

void clear_exceptional_entry(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iStack_20;
  int *piStack_1c;

  iVar1 = shmem_mapping();
  if (iVar1 != 0) {
    return;
  }
  disableIRQinterrupts();
  iVar1 = __radix_tree_lookup(param_1 + 4,param_2,&iStack_20,&piStack_1c);
  if ((iVar1 != 0) && (param_3 == *piStack_1c)) {
    *piStack_1c = 0;
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
    if (iStack_20 != 0) {
      uVar2 = *(int *)(iStack_20 + 4) - 0x80;
      *(uint *)(iStack_20 + 4) = uVar2;
      if (uVar2 >> 7 == 0) {
        if (iStack_20 + 0x10 != *(int *)(iStack_20 + 0x10)) {
          list_lru_del(0xc08424f4,iStack_20 + 0x10);
        }
      }
      __radix_tree_delete_node(param_1 + 4,iStack_20);
    }
  }
  enableIRQinterrupts();
  return;
}
