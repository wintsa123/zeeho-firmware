// 功能：读取报文传输层端口：按网络头偏移、传输头偏移与 IP 协议（TCP/UDP/其他）用 skb_copy_bits 读取端口字段并拼成 32 位值，失败返回 0。
// 名称：__skb_flow_get_ports
// 地址：0xc06228ac
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __skb_flow_get_ports(int param_1,int param_2,uint param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 auStack_14 [2];

  if (param_3 == 0x33) {
    iVar1 = 4;
    if (param_4 == 0) {
      iVar1 = 4;
      param_4 = *(int *)(param_1 + 0xa8);
      param_5 = *(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x58);
    }
  }
  else {
    if (param_3 < 0x34) {
      if (param_3 != 0x21) {
        if (param_3 < 0x22) {
          if ((param_3 != 6) && (param_3 != 0x11)) {
            return 0;
          }
        }
        else if (param_3 != 0x32) {
          return 0;
        }
      }
    }
    else if ((param_3 + 0x7c & 0xfb) != 0) {
      return 0;
    }
    iVar1 = 0;
    if (param_4 == 0) {
      iVar1 = 0;
      param_4 = *(int *)(param_1 + 0xa8);
      param_5 = *(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x58);
    }
  }
  param_2 = param_2 + iVar1;
  if (param_5 - param_2 < 4) {
    if ((param_1 != 0) && (iVar1 = skb_copy_bits(param_1,param_2,auStack_14), -1 < iVar1)) {
      puVar2 = auStack_14;
LAB_c06228f0:
      return *puVar2;
    }
  }
  else {
    puVar2 = (undefined4 *)(param_4 + param_2);
    if (puVar2 != (undefined4 *)0x0) goto LAB_c06228f0;
  }
  return 0;
}
