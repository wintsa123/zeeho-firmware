// 功能：创建新的消息队列：分配 msg_queue（带 RCU 头），初始化 q_perm 的 key/uid/gid/mode，设置 q_stime/q_cbytes/q_qnum 等，调用 ipc_addid 注册。
// 名称：newque
// 地址：0xc04fb908
// 组件：Linux
// 反编译器：Ghidra 12.2

int newque(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  uVar4 = *param_2;
  uVar3 = param_2[1];
  iVar1 = ipc_rcu_alloc(0x60);
  if (iVar1 == 0) {
    iVar1 = -0xc;
  }
  else {
    *(undefined4 *)(iVar1 + 8) = uVar4;
    *(ushort *)(iVar1 + 0x1c) = (ushort)uVar3 & 0x1ff;
    *(undefined4 *)(iVar1 + 0x24) = 0;
    *(undefined4 *)(iVar1 + 0x28) = 0;
    *(undefined4 *)(iVar1 + 0x2c) = 0;
    uVar3 = get_seconds();
    *(undefined4 *)(iVar1 + 0x38) = 0;
    *(undefined4 *)(iVar1 + 0x34) = 0;
    iVar2 = iVar1 + 0x50;
    *(undefined4 *)(iVar1 + 0x30) = uVar3;
    uVar3 = *(undefined4 *)(param_1 + 0xac);
    *(int *)(iVar1 + 0x48) = iVar1 + 0x48;
    *(undefined4 *)(iVar1 + 0x40) = 0;
    *(undefined4 *)(iVar1 + 0x44) = 0;
    *(undefined4 *)(iVar1 + 0x3c) = uVar3;
    *(int *)(iVar1 + 0x50) = iVar2;
    *(int *)(iVar1 + 0x4c) = iVar1 + 0x48;
    *(int *)(iVar1 + 0x54) = iVar2;
    *(int *)(iVar1 + 0x58) = iVar1 + 0x58;
    *(int *)(iVar1 + 0x5c) = iVar1 + 0x58;
    iVar2 = ipc_addid(param_1 + 0x34,iVar1,*(undefined4 *)(param_1 + 0xb0),iVar2,param_4);
    if (iVar2 < 0) {
      ipc_rcu_putref(iVar1,0xc04fb905);
      return iVar2;
    }
    iVar1 = *(int *)(iVar1 + 4);
  }
  return iVar1;
}
