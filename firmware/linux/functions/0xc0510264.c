// 功能：authenc 加密完成回调：底层加密成功时调用 crypto_authenc_genicv 继续生成认证标签，若返回 -EINPROGRESS 则保留等待，否则调用请求完成回调返回最终状态。
// 名称：crypto_authenc_encrypt_done
// 地址：0xc0510264
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_authenc_encrypt_done(int param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc);
  if (param_2 == 0) {
    param_2 = crypto_authenc_genicv(iVar1);
  }
  if (param_2 == -0x73) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc0510282. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 8))(iVar1,param_2);
  return;
}
