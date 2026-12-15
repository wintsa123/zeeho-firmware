// 功能：计算 SA 的 MTU：隧道模式下若 afinfo 提供 mtu 回调则调用，否则用路径 MTU 减去状态头长度。
// 名称：xfrm_state_mtu
// 地址：0xc06902ec
// 组件：Linux
// 反编译器：Ghidra 12.2

int xfrm_state_mtu(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  undefined4 uStack_10;

  *(int *)(((uint)&uStack_10 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_10 & 0xffffe000) + 4) + 0x200;
  uStack_10 = param_4;
  if (((*(char *)(param_1 + 0x84) == '\x02') && (*(int *)(param_1 + 0x1e0) != 0)) &&
     (pcVar2 = *(code **)(*(int *)(param_1 + 0x1e0) + 0x24), pcVar2 != (code *)0x0)) {
    iVar1 = (*pcVar2)();
    __local_bh_enable_ip(0xc069030c,0x200);
    return iVar1;
  }
  iVar1 = *(int *)(param_1 + 0xac);
  __local_bh_enable_ip(0xc069030c,0x200);
  return param_2 - iVar1;
}
