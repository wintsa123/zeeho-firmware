// 功能：DRBG 解除实例化：若已实例化则删除随机就绪回调、取消异步播种工作并销毁内部 tfm；清空回调、释放上下文指针并复位实例化标志与相关状态。
// 名称：drbg_uninstantiate
// 地址：0xc0511548
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 drbg_uninstantiate(int param_1)

{
  if (*(int *)(param_1 + 0x90) != 0) {
    del_random_ready_callback(param_1 + 0x88);
    cancel_work_sync(param_1 + 0x5c);
    crypto_destroy_tfm(*(undefined4 *)(param_1 + 0x6c));
    *(undefined4 *)(param_1 + 0x6c) = 0;
  }
  if (*(int *)(param_1 + 0x70) != 0) {
    (**(code **)(*(int *)(param_1 + 0x70) + 0xc))(param_1);
  }
  if (param_1 != 0) {
    kzfree(*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    kzfree(*(undefined4 *)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    kzfree(*(undefined4 *)(param_1 + 0x28));
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x70) = 0;
    *(undefined4 *)(param_1 + 0x74) = 0;
  }
  return 0;
}
