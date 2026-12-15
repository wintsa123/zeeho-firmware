// 功能：对外可用的 cgroup 路径查询：获取 cgroup_mutex 并关中断，调用 cgroup_path_ns_locked 写入缓冲区，随后恢复中断并释放锁。
// 名称：cgroup_path_ns
// 地址：0xc04580b0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
cgroup_path_ns(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  mutex_lock(&DAT_c08175d8);
  disableIRQinterrupts();
  uVar1 = cgroup_path_ns_locked(param_1,param_2,param_3,param_4);
  enableIRQinterrupts();
  mutex_unlock(&DAT_c08175d8);
  return uVar1;
}
