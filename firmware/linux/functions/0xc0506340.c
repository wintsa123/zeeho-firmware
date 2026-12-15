// 功能：对 larval 算法发出 probing notifier（事件 1）促使驱动模块加载，若测试未同步完成则等待 completion，被信号打断时警告并终止该 larval。
// 名称：crypto_wait_for_test
// 地址：0xc0506340
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_wait_for_test(int param_1)

{
  int iVar1;

  iVar1 = crypto_probing_notify(1,*(undefined4 *)(param_1 + 0x100));
  if (iVar1 != 0x8001) {
    if (iVar1 != 0) {
      warn_slowpath_null("crypto/algapi.c",0x162);
      goto LAB_c050636c;
    }
    crypto_alg_tested(param_1 + 0x68,0);
  }
  iVar1 = wait_for_completion_killable(param_1 + 0x104);
  if (iVar1 != 0) {
    warn_slowpath_null("crypto/algapi.c",0x168);
  }
LAB_c050636c:
  crypto_larval_kill(param_1);
  return;
}
