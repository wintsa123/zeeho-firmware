// 功能：ipc_lock：在 RCU 读路径调用 ipc_obtain_object_idr 获取对象，检查删除标记并返回 -ENOENT 或对象指针。
// 名称：ipc_lock
// 地址：0xc04fb4e4
// 组件：Linux
// 反编译器：Ghidra 12.2

char * ipc_lock(void)

{
  char *pcVar1;

  pcVar1 = (char *)ipc_obtain_object_idr();
  if ((pcVar1 < (char *)0xfffff001) && (*pcVar1 != '\0')) {
    pcVar1 = (char *)0xffffffd5;
  }
  return pcVar1;
}
