// 功能：创建名为 crypto 的内核工作队列，用于异步执行加密算法与密钥相关任务。
// 名称：crypto_wq_init
// 地址：0xc07e8ec0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 crypto_wq_init(void)

{
  undefined4 uVar1;

  _DAT_c0845f00 = __alloc_workqueue_key("crypto",0x28,1,0,0);
  if (_DAT_c0845f00 == 0) {
    uVar1 = 0xfffffff4;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
