// 功能：系统调用 197，按描述符取得文件属性并写回 64 位 stat 结构。
// 名称：sys_fstat64
// 地址：0xc0495af4
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_fstat64(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_58 [80];

  iVar1 = vfs_fstat(param_1,auStack_58);
  if (iVar1 == 0) {
    cp_new_stat64(auStack_58,param_2);
    return;
  }
  return;
}
