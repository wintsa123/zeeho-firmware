// 功能：authenc 认证摘要完成回调：摘要计算成功后调用 crypto_authenc_decrypt_tail 校验标签并解密数据，返回 -EINPROGRESS 时保持等待，否则调用用户完成回调。
// 名称：authenc_verify_ahash_done
// 地址：0xc0510388
// 组件：Linux
// 反编译器：Ghidra 12.2

void authenc_verify_ahash_done(int param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc);
  if (param_2 == 0) {
    param_2 = crypto_authenc_decrypt_tail_constprop_0(iVar1);
  }
  if (param_2 == -0x73) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc05103a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 8))(iVar1);
  return;
}
