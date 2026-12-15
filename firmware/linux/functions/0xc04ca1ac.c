// 功能：读取 /proc/thread-self 符号链接目标：从当前任务的 pid 命名空间取 TGID 与 TID（__task_pid_nr_ns 分别以 type=4 与 type=0），按 "%d/task/%d" 拼出 tgid/task/tid 字符串并用 readlink_copy 复制到用户缓冲区；TID 为 0 时返回 -ENOENT。
// 名称：proc_thread_self_readlink
// 地址：0xc04ca1ac
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_thread_self_readlink(int param_1,undefined4 param_2,undefined4 param_3)

{
  int param2;
  int param3;
  undefined4 uVar1;
  char acStack_38 [36];

  uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x5c) + 600);
  param2 = __task_pid_nr_ns(*(undefined4 *)(((uint)acStack_38 & 0xffffe000) + 0xc),4,uVar1);
  param3 = __task_pid_nr_ns(*(undefined4 *)(((uint)acStack_38 & 0xffffe000) + 0xc),0,uVar1);
  if (param3 == 0) {
    uVar1 = 0xfffffffe;
  }
  else {
    sprintf(acStack_38,"%d/task/%d",param2,param3);
    uVar1 = readlink_copy(param_2,param_3,acStack_38);
  }
  return uVar1;
}
