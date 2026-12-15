// 功能：遍历 msghdr 控制消息列表：校验每条 cmsg 的长度至少 12 且不越界，对 SOL_SOCKET 层消息调用 __sock_cmsg_send 并返回首个错误。
// 名称：sock_cmsg_send
// 地址：0xc061903c
// 组件：Linux
// 反编译器：Ghidra 12.2

int sock_cmsg_send(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;

  uVar2 = *(uint *)(param_2 + 0x24);
  if (0xb < uVar2) {
    puVar3 = *(uint **)(param_2 + 0x20);
    puVar5 = puVar3;
    do {
      if (puVar5 == (uint *)0x0) {
        return 0;
      }
      uVar4 = *puVar5;
      if ((uVar4 < 0xc) || (uVar2 - ((int)puVar5 - (int)puVar3) < uVar4)) {
        return -0x16;
      }
      if (puVar5[1] == 1) {
        iVar1 = __sock_cmsg_send(param_1,param_2,puVar5,param_3,param_4);
        if (iVar1 != 0) {
          return iVar1;
        }
        puVar3 = *(uint **)(param_2 + 0x20);
        uVar2 = *(uint *)(param_2 + 0x24);
        uVar4 = *puVar5;
      }
      puVar5 = (uint *)((int)puVar5 + (uVar4 + 3 & 0xfffffffc));
    } while ((uint)((int)puVar5 + (0xc - (int)puVar3)) <= uVar2);
  }
  return 0;
}
