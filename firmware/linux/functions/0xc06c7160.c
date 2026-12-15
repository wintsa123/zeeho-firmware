// 功能：处理 SADB_X_SPDFLUSH：调用 xfrm_policy_flush 清空策略表并向请求者发 unicast_flush_resp 单播响应；两者成功后构造 km_policy_notify 广播策略删除事件，若 flush 仅返回-ENOENT(-3)则按成功处理返回。
// 名称：pfkey_spdflush
// 地址：0xc06c7160
// 组件：Linux
// 反编译器：Ghidra 12.2

uint pfkey_spdflush(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  uint uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 *puStack_1c;

  uVar1 = xfrm_policy_flush(&DAT_c082e2c8,0,1);
  uStack_2c = unicast_flush_resp(param_1,param_3);
  uStack_2c = uVar1 | uStack_2c;
  if (uStack_2c == 0) {
    uStack_24 = *(undefined4 *)(param_3 + 0xc);
    uStack_28 = *(undefined4 *)(param_3 + 8);
    puStack_1c = &DAT_c082e2c8;
    uStack_20 = 0x1d;
    km_policy_notify(0,0,&uStack_2c);
    return 0;
  }
  if (uVar1 == 0xfffffffd) {
    uVar1 = 0;
  }
  return uVar1;
}
