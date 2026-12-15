// 功能：获取 fb_info 锁：mutex_lock(info+0xc)，若 fbops 指针(info+0x220) 为空则解锁并返回 0，否则返回 1 表示获取成功且持锁。
// 名称：lock_fb_info
// 地址：0xc0549fc0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 lock_fb_info(int param_1)

{
  mutex_lock(param_1 + 0xc);
  if (*(int *)(param_1 + 0x220) == 0) {
    mutex_unlock(param_1 + 0xc);
    return 0;
  }
  return 1;
}
