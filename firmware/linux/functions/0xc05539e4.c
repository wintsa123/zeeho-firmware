// 功能：内核消息写入 tty：加写锁和 tty 锁，若驱动有 write 回调且 tty 已打开则对消息 strlen 后调用 write 输出
// 名称：tty_write_message
// 地址：0xc05539e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void tty_write_message(int param_1,char *param_2)

{
  size_t sVar1;
  code *pcVar2;

  if (param_1 == 0) {
    return;
  }
  mutex_lock(param_1 + 0x34);
  tty_lock(param_1);
  pcVar2 = *(code **)(*(int *)(param_1 + 0x10) + 0x1c);
  if ((pcVar2 != (code *)0x0) && (0 < *(int *)(param_1 + 0x118))) {
    sVar1 = strlen(param_2);
    (*pcVar2)(param_1,param_2,sVar1);
  }
  tty_unlock(param_1);
  tty_write_unlock(param_1);
  return;
}
