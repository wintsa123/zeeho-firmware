// 功能：依赖登记准备成功后将目标 dirent 的依赖计数加一，记录对 item 的依赖。
// 名称：configfs_do_depend_item
// 地址：0xc04cff54
// 组件：Linux
// 反编译器：Ghidra 12.2

void configfs_do_depend_item
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int extraout_r2;

  iVar1 = configfs_depend_prep(param_1,param_2,param_2,param_4,param_4);
  if (iVar1 == 0) {
    iVar1 = *(int *)(*(int *)(extraout_r2 + 0x30) + 100);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return;
}
