// 功能：图形驱动系统接口释放信号量结构。
// 名称：gckOS_DestroySemaphore
// 地址：0xc056de1c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckOS_DestroySemaphore(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    return 0xffffffff;
  }
  kfree(param_2);
  return 0;
}
