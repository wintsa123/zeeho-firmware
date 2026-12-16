// 功能：图形驱动系统接口根据等待方式选择阻塞获取、尝试获取或超时重试互斥锁。
// 名称：gckOS_AcquireMutex
// 地址：0xc056c8e8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckOS_AcquireMutex(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uStack_28;
  undefined4 uStack_24;

  if (param_2 == 0) {
    return 0xffffffff;
  }
  if (param_3 == -1) {
    mutex_lock(param_2);
    return 0;
  }
  while( true ) {
    param_3 = param_3 + -1;
    iVar1 = mutex_trylock(param_2);
    if (iVar1 != 0) {
      return 0;
    }
    if (param_3 == -1) break;
    uStack_28 = 1000000;
    uStack_24 = 0;
    **(undefined4 **)(((uint)&uStack_28 & 0xffffe000) + 0xc) = 2;
    schedule_hrtimeout(&uStack_28,1);
  }
  return 0xfffffff1;
}
