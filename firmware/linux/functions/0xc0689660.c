// 功能：xfrm4接收回调：根据skb/状态设置转发或错误标志并返回处理结果。
// 名称：xfrm4_rcv_cb
// 地址：0xc0689660
// 组件：Linux
// 反编译器：Ghidra 12.2

int xfrm4_rcv_cb(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  if (param_2 == 0x33) {
    piVar2 = &DAT_c0802ef8;
  }
  else if (param_2 == 0x6c) {
    piVar2 = &DAT_c0802efc;
  }
  else {
    if (param_2 != 0x32) {
      return 0;
    }
    piVar2 = &DAT_c0802f00;
  }
  iVar3 = *piVar2;
  while( true ) {
    if (iVar3 == 0) {
      return 0;
    }
    iVar1 = (**(code **)(iVar3 + 8))(param_1,param_3);
    if (iVar1 < 1) break;
    iVar3 = *(int *)(iVar3 + 0x10);
  }
  return iVar1;
}
