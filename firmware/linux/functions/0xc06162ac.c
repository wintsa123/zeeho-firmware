// 功能：跳过安全检查的接收消息入口：按 msghdr 的数据长度(msg+0x10)和 flags 直接调用 socket 的 recvmsg 操作。
// 名称：sock_recvmsg_nosec
// 地址：0xc06162ac
// 组件：Linux
// 反编译器：Ghidra 12.2

void sock_recvmsg_nosec(int param_1,int param_2,undefined4 param_3)

{
                    /* WARNING: Could not recover jumptable at 0xc06162ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0x18) + 0x3c))
            (param_1,param_2,*(undefined4 *)(param_2 + 0x10),param_3);
  return;
}
