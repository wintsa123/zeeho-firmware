// 功能：IPv6安全协议接收回调：校验IPv6首部长度并更新xfrm错误统计。
// 名称：xfrm6_rcv_cb
// 地址：0xc06bbc24
// 组件：Linux
// 反编译器：Ghidra 12.2

int xfrm6_rcv_cb(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  if (param_2 < 0x34) {
    if (param_2 < 0x32) {
      return 0;
    }
    if (param_2 == 0x33) {
      piVar2 = &DAT_c08031b4;
    }
    else {
      piVar2 = &DAT_c08031ac;
    }
  }
  else {
    if (param_2 != 0x6c) {
      return 0;
    }
    piVar2 = &DAT_c08031b0;
  }
  iVar3 = *piVar2;
  while( true ) {
    if (iVar3 == 0) {
      return 0;
    }
    iVar1 = (**(code **)(iVar3 + 4))(param_1,param_3);
    if (iVar1 < 1) break;
    iVar3 = *(int *)(iVar3 + 0xc);
  }
  return iVar1;
}
