// 功能：为网络命名空间指定协议族设置日志记录器：校验 pf 在 1..12，持锁仅在该槽为空时写入 logger 指针，返回 0；越界返回 -EINVAL。
// 名称：nf_log_set
// 地址：0xc0649f94
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 nf_log_set(int param_1,int param_2,undefined4 param_3)

{
  if (0xb < param_2 - 1U) {
    return 0xffffffa1;
  }
  mutex_lock(&DAT_c082fadc);
  if (*(int *)(param_1 + (param_2 + 0x11a) * 4) == 0) {
    *(undefined4 *)(param_1 + (param_2 + 0x11a) * 4) = param_3;
  }
  mutex_unlock(&DAT_c082fadc);
  return 0;
}
