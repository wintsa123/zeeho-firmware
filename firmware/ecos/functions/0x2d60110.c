// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6ac52，使用字符串 "[fn_name]:[%s], [line]: %d, pfIPCCCCallbackEx…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d60110
// 地址：0x2d60110
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d60110(int param_1)

{
  int unaff_gp;

  if (param_1 != 0) {
    *(int *)(unaff_gp + -0x25ac) = param_1;
  }
  FUN_ram_02e6ac52("[fn_name]:[%s], [line]: %d, pfIPCCCCallbackExecutor = %p\n",
                   "DVD_Set_IPCCCCallbackHandler",0x78);
  return;
}
