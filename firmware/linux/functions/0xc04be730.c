// 功能：传统 flock 结构转换适配：把 32 位 flock 的 l_type、l_whence、l_start、l_len 符号扩展为 64 位（l_pid 置 0）构造 flock64 传给 flock64_to_posix_lock，忽略返回值
// 名称：flock_to_posix_lock
// 地址：0xc04be730
// 组件：Linux
// 反编译器：Ghidra 12.2

void flock_to_posix_lock(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  iStack_30 = param_3[1];
  iStack_28 = param_3[2];
  uStack_38 = *param_3;
  iStack_2c = iStack_30 >> 0x1f;
  uStack_20 = 0;
  iStack_24 = iStack_28 >> 0x1f;
  uStack_34 = 0;
  uStack_1c = 0;
  flock64_to_posix_lock(param_1,param_2,&uStack_38);
  return;
}
