// 功能：向本地套接字报告 xfrm 输出错误：按 SA 地址族取 afinfo 调用 local_error 回调后释放 afinfo。
// 名称：xfrm_local_error
// 地址：0xc0690d38
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm_local_error(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (*(short *)(param_1 + 0x94) == 8) {
    uVar1 = 2;
  }
  else {
    if (*(short *)(param_1 + 0x94) != -0x227a) {
      return;
    }
    uVar1 = 10;
  }
  iVar2 = xfrm_state_get_afinfo(uVar1);
  if (iVar2 == 0) {
    return;
  }
  (**(code **)(iVar2 + 0x44c))(param_1,param_2);
  xfrm_state_put_afinfo(iVar2);
  return;
}
