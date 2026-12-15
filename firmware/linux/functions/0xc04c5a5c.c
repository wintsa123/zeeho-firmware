// 功能：proc_map_files_get_link：/proc/pid/map_files 链接的 get_link；requires CAP_SYS_ADMIN(capable(0x15))，无权限返回 -EPERM，inode 空返回 -EINVAL，否则转 proc_pid_get_link.part.0 完成访问检查与路径跳转。
// 名称：proc_map_files_get_link
// 地址：0xc04c5a5c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
proc_map_files_get_link(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;

  iVar1 = capable(0x15);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  if (param_1 == 0) {
    return 0xfffffff6;
  }
  uVar2 = proc_pid_get_link_part_0(param_1,param_2,extraout_r2,param_4);
  return uVar2;
}
