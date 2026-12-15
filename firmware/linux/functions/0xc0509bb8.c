// 功能：导出 HMAC 状态：保存 tfm flags 位到请求状态，并调用底层 shash export 回调导出上下文。
// 名称：hmac_export
// 地址：0xc0509bb8
// 组件：Linux
// 反编译器：Ghidra 12.2

void hmac_export(int param_1)

{
  *(uint *)(param_1 + 0x44) = *(uint *)(param_1 + 4) & 0x200;
                    /* WARNING: Could not recover jumptable at 0xc0509bd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(*(int *)(param_1 + 0x40) + 0x60) + -0x6c))(param_1 + 0x40);
  return;
}
