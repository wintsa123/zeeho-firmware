// 功能：按当前网络命名空间创建 socket：取 current->nsproxy->net_ns 并调用 __sock_create，封装 socket_create 的内核接口。
// 名称：sock_create
// 地址：0xc0616a64
// 组件：Linux
// 反编译器：Ghidra 12.2

void sock_create(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_18;
  undefined4 uStack_14;

  uStack_14 = 0;
  uStack_18 = param_4;
  __sock_create(*(undefined4 *)
                 (*(int *)(*(int *)(((uint)&uStack_18 & 0xffffe000) + 0xc) + 0x334) + 0x14),param_1,
                param_2,param_3);
  return;
}
