// 功能：系统调用 327，组合目录描述符、路径与查询标志并写回 64 位文件属性。
// 名称：sys_fstatat64
// 地址：0xc0495b14
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_fstatat64(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_58 [80];

  iVar1 = vfs_fstatat(param_1,param_2,auStack_58);
  if (iVar1 == 0) {
    cp_new_stat64(auStack_58,param_3);
  }
  return;
}
