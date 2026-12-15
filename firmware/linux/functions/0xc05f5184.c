// 功能：初始化加密上下文：初始化等待队列，调用 sp_crypto_alloc_dev 申请硬件设备句柄并记录设备类型与完成标志。
// 名称：crypto_ctx_init
// 地址：0xc05f5184
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 crypto_ctx_init(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  __init_waitqueue_head(param_1 + 4,"&ctx->wait",&DAT_c084b028);
  uVar1 = sp_crypto_alloc_dev(param_2);
  *param_1 = uVar1;
  param_1[1] = param_2;
  *(undefined1 *)(param_1 + 3) = 1;
  return 0;
}
