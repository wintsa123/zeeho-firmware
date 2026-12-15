// 功能：系统调用 106，按路径读取文件属性并转换为本机 stat 结构。
// 名称：sys_newstat
// 地址：0xc0495988
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_newstat(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_58 [80];

  iVar1 = vfs_fstatat(0xffffff9c,param_1,auStack_58,0);
  if (iVar1 == 0) {
    cp_new_stat(auStack_58,param_2);
  }
  return;
}
