// 功能：proc_remount：proc 重新挂载处理；sync_filesystem 刷新文件系统，再调用 proc_parse_options 用新选项串更新 pid_namespace 的 gid/hidepid，返回解析结果是否失败。
// 名称：proc_remount
// 地址：0xc04c3f8c
// 组件：Linux
// 反编译器：Ghidra 12.2

bool proc_remount(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_1 + 600);
  sync_filesystem();
  iVar1 = proc_parse_options(param_3,uVar2);
  return iVar1 == 0;
}
