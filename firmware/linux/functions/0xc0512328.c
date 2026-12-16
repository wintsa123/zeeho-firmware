// 功能：Jitterentropy CAPI 清理：若上下文 +0x40 的收集器存在则调用 jent_entropy_collector_free 释放，并将指针清零。
// 名称：jent_kcapi_cleanup
// 地址：0xc0512328
// 组件：Linux
// 反编译器：Ghidra 12.2

void jent_kcapi_cleanup(int param_1)

{
  if (*(int *)(param_1 + 0x40) != 0) {
    jent_entropy_collector_free();
  }
  *(undefined4 *)(param_1 + 0x40) = 0;
  return;
}
