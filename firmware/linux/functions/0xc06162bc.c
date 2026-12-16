// 功能：通用接收消息入口：调用 sock->ops->recvmsg 处理 msghdr 并返回实际接收长度或错误码。
// 名称：sock_recvmsg
// 地址：0xc06162bc
// 组件：Linux
// 反编译器：Ghidra 12.2

void sock_recvmsg(int param_1,int param_2,undefined4 param_3)

{
                    /* WARNING: Could not recover jumptable at 0xc06162ca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0x18) + 0x3c))
            (param_1,param_2,*(undefined4 *)(param_2 + 0x10),param_3);
  return;
}
