// 功能：IPv4 分片队列初始化回调：为分片队列获取并绑定目的地址对应的 inet_peer，返回获取状态供上层决定是否继续。
// 名称：ip4_frag_init
// 地址：0xc0653fc0
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip4_frag_init(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined2 uStack_1c;

  uVar1 = param_2[1];
  uVar2 = param_2[2];
  uVar3 = param_2[3];
  *(undefined4 *)(param_1 + 4) = *param_2;
  *(undefined4 *)(param_1 + 8) = uVar1;
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  *(undefined4 *)(param_1 + 0x10) = uVar3;
  *(undefined4 *)(param_1 + 0x14) = param_2[4];
  *(undefined1 *)(param_1 + 0x80) = 0;
  if (*(int *)(*(int *)(param_1 + 0x74) + 0xc) == 0) {
    *(undefined4 *)(param_1 + 0x8c) = 0;
    return;
  }
  uStack_28 = param_2[3];
  uStack_2c = *param_2;
  uStack_1c = 2;
  uVar1 = inet_getpeer(*(undefined4 *)(*(int *)(param_1 + 0x74) + -8),&uStack_2c,1);
  *(undefined4 *)(param_1 + 0x8c) = uVar1;
  return;
}
