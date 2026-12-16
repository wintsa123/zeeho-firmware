// 功能：移除 migration_ptes。
// 名称：remove_migration_ptes
// 地址：0xc048c6fc
// 组件：Linux
// 反编译器：Ghidra 12.2

void remove_migration_ptes(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;

  uStack_18 = 0xc048baa1;
  uStack_14 = 0;
  uStack_10 = 0;
  uStack_c = 0;
  uStack_1c = param_1;
  if (param_3 == 0) {
    rmap_walk(param_2,&uStack_1c);
    return;
  }
  rmap_walk_locked();
  return;
}
