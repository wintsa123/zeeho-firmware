// 功能：状态 dump 的单条产出回调：先做同样的发送内存压力检查；用 __pfkey_xfrm_state2msg 把 xfrm_state 编码为 SADB_DUMP 消息，按状态协议设置协议字节(2/9/3)、序号 param_2+1 及 dump 类型，把消息存入挂起槽并广播旧消息后返回0。
// 名称：dump_sa
// 地址：0xc06c70c4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint dump_sa(int param_1,int param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  undefined1 uVar3;
  undefined1 *puVar4;

  if (*(int *)(param_3 + 0xac) * 2 < *(int *)(param_3 + 0x88) * 3) {
    uVar2 = 0xffffff97;
  }
  else {
    uVar2 = __pfkey_xfrm_state2msg(param_1,1,3);
    if (uVar2 < 0xfffff001) {
      uVar3 = *(undefined1 *)(param_3 + 0x1d0);
      puVar4 = *(undefined1 **)(uVar2 + 0xa8);
      puVar4[1] = 10;
      *puVar4 = uVar3;
      cVar1 = *(char *)(param_1 + 0x30);
      if (cVar1 == '3') {
        uVar3 = 2;
      }
      else if (cVar1 == 'l') {
        uVar3 = 9;
      }
      else if (cVar1 == '2') {
        uVar3 = 3;
      }
      else {
        uVar3 = 0;
      }
      puVar4[3] = uVar3;
      *(int *)(puVar4 + 8) = param_2 + 1;
      puVar4[2] = 0;
      puVar4[6] = 0;
      puVar4[7] = 0;
      *(undefined4 *)(puVar4 + 0xc) = *(undefined4 *)(param_3 + 0x1d4);
      if (*(int *)(param_3 + 500) != 0) {
        pfkey_broadcast(*(int *)(param_3 + 500),0x2080020,1,param_3,&DAT_c082e2c8);
      }
      *(uint *)(param_3 + 500) = uVar2;
      return 0;
    }
  }
  return uVar2;
}
