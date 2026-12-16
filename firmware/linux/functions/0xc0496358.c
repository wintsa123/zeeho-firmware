// 功能：安装 exec 产生的新凭据：commit_creds 提交 bprm->cred，清空 cred 指针并解锁 cred_guard_mutex
// 名称：install_exec_creds
// 地址：0xc0496358
// 组件：Linux
// 反编译器：Ghidra 12.2

void install_exec_creds(int param_1)

{
  undefined1 auStack_88 [128];

  commit_creds(*(undefined4 *)(param_1 + 0x9c));
  *(undefined4 *)(param_1 + 0x9c) = 0;
  mutex_unlock(*(int *)(*(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc) + 0x338) + 0x298);
  return;
}
