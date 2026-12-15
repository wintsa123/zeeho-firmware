// 功能：UDP sendpage：处理 MSG_MORE，若尚未建立 cork 则先以零长 udp_sendmsg 触发 cork，随后用 ip_append_page 追加页数据，空间不足时回退 sock_no_sendpage，非 MSG_MORE 时提交 cork 帧并返回发送字节数。
// 名称：udp_sendpage
// 地址：0xc0674174
// 组件：Linux
// 反编译器：Ghidra 12.2

int udp_sendpage(int param_1,undefined4 param_2,undefined4 param_3,int param_4,uint param_5)

{
  int iVar1;
  undefined1 auStack_50 [40];
  uint uStack_28;

  if ((int)(param_5 << 0xe) < 0) {
    param_5 = param_5 | 0x8000;
  }
  if (*(int *)(param_1 + 0x260) == 0) {
    mmioset(auStack_50,0,0x30);
    uStack_28 = param_5 | 0x8000;
    iVar1 = udp_sendmsg(param_1,auStack_50,0);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  lock_sock_nested(param_1,0);
  if (*(int *)(param_1 + 0x260) == 0) {
    iVar1 = -0x16;
    release_sock(param_1);
  }
  else {
    iVar1 = ip_append_page(param_1,param_1 + 0x218,param_2,param_3,param_4,param_5);
    if (iVar1 == -0x5f) {
      release_sock(param_1);
      iVar1 = sock_no_sendpage(*(undefined4 *)(param_1 + 0x184),param_2,param_3,param_4,param_5);
    }
    else {
      if (iVar1 < 0) {
        if (*(int *)(param_1 + 0x260) != 0) {
          *(undefined2 *)(param_1 + 0x26a) = 0;
          *(undefined4 *)(param_1 + 0x260) = 0;
          ip_flush_pending_frames(param_1);
        }
      }
      else {
        *(short *)(param_1 + 0x26a) = *(short *)(param_1 + 0x26a) + (short)param_4;
        if ((param_5 & 0x8000) == 0 && *(int *)(param_1 + 0x264) == 0) {
          iVar1 = udp_push_pending_frames(param_1);
        }
        if (iVar1 == 0) {
          iVar1 = param_4;
        }
      }
      release_sock(param_1);
    }
  }
  return iVar1;
}
