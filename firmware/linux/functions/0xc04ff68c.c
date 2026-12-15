// 功能：设置密钥过期时间：加写锁按当前时间+timeout 计算 expiry（0 表示清除过期），然后调用 key_schedule_gc 安排回收。
// 名称：key_set_timeout
// 地址：0xc04ff68c
// 组件：Linux
// 反编译器：Ghidra 12.2

void key_set_timeout(int param_1,int param_2)

{
  int aiStack_20 [4];

  down_write(param_1 + 0x14);
  if (param_2 != 0) {
    current_kernel_time64(aiStack_20);
    param_2 = param_2 + aiStack_20[0];
  }
  *(int *)(param_1 + 0x28) = param_2;
  key_schedule_gc(param_2 + 300);
  up_write(param_1 + 0x14);
  return;
}
