// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6ac52，使用字符串 "[fn_name]:[%s], [line]: %d, gIPCCallbackExecu…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d6ecb0
// 地址：0x2d6ecb0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d6ecb0(int param_1)

{
  int unaff_gp;

  if (param_1 != 0) {
    *(int *)(unaff_gp + -0x2548) = param_1;
  }
  FUN_ram_02e6ac52("[fn_name]:[%s], [line]: %d, gIPCCallbackExecutor = %p\n",
                   "DVDVR_Set_IPCCallbackHandler",0x28,*(undefined4 *)(unaff_gp + -0x2548));
  return;
}
