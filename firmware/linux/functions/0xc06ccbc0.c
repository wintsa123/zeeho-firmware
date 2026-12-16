// 功能：退出 PF_KEY net 命名空间：调用 pfkey_exit_proc 删除 /proc/net/pfkey 条目；随后检查 per-net PF_KEY 套接字表指针，非空时 software_udf(2,...) 触发 BUG 检查，否则返回。
// 名称：pfkey_net_exit
// 地址：0xc06ccbc0
// 组件：Linux
// 反编译器：Ghidra 12.2

void pfkey_net_exit(int param_1)

{
  code *pcVar1;
  int *piVar2;

  piVar2 = *(int **)(*(int *)(param_1 + 0x6c0) + 8);
  pfkey_exit_proc();
  if (*piVar2 != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc06ccbe0);
    (*pcVar1)();
  }
  return;
}
