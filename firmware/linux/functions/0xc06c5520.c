// 功能：处理 SADB_FLUSH：按消息 satype 查表得到协议族，xfrm_state_flush 清空该协议的安全关联；向请求者发 unicast_flush_resp 单播响应，成功后构造 km_state_notify(含消息序号/net)广播；合并两路错误码返回，非法 satype 返回-EINVAL。
// 名称：pfkey_flush
// 地址：0xc06c5520
// 组件：Linux
// 反编译器：Ghidra 12.2

int pfkey_flush(undefined4 param_1,undefined4 param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 *puStack_1c;

  if (*(byte *)(param_3 + 3) < 10) {
    uVar1 = *(ushort *)(&DAT_c06fd458 + (uint)*(byte *)(param_3 + 3) * 2);
    if (uVar1 != 0) {
      iVar2 = xfrm_state_flush(&DAT_c082e2c8,(char)uVar1,1);
      iVar3 = unicast_flush_resp(param_1,param_3);
      if (iVar3 == 0 && iVar2 == 0) {
        uStack_28 = *(undefined4 *)(param_3 + 8);
        uStack_24 = *(undefined4 *)(param_3 + 0xc);
        puStack_1c = &DAT_c082e2c8;
        uStack_20 = 0x1c;
        uStack_2c = (uint)uVar1;
        km_state_notify(0,&uStack_2c);
        return 0;
      }
      if (iVar2 == 0 || iVar2 == -3) {
        iVar2 = iVar3;
      }
      return iVar2;
    }
  }
  return -0x16;
}
