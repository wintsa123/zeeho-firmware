// 功能：轮询 inotify 文件：若提供 poll_table 回调则先注册等待队列，然后检查 group 的通知队列是否为空，非空返回 0x41（可读），空返回 0
// 名称：inotify_poll
// 地址：0xc04b9908
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 inotify_poll(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x78);
  if ((param_2 != (undefined4 *)0x0) && ((code *)*param_2 != (code *)0x0 && iVar2 != -0x10)) {
    (*(code *)*param_2)();
  }
  iVar2 = fsnotify_notify_queue_is_empty(iVar2);
  if (iVar2 == 0) {
    uVar1 = 0x41;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
