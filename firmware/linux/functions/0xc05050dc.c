// 功能：销毁 larval 算法：校验其类型确为 larval（否则 software_udf），若已绑定算法则 crypto_mod_put 释放，最后 kfree larval 结构。
// 名称：crypto_larval_destroy
// 地址：0xc05050dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_larval_destroy(int param_1)

{
  code *pcVar1;

  if (-1 < *(int *)(param_1 + 0x10) << 0x1b) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc05050fa);
    (*pcVar1)();
  }
  if (*(int *)(param_1 + 0x100) != 0) {
    crypto_mod_put();
  }
  kfree(param_1);
  return;
}
