// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e42934，使用字符串 "[Disp][%s:%d] buffer\'s data pointer is NULL "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e464a0
// 地址：0x2e464a0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e464a0(int param_1)

{
  if (param_1 == 0) {
    FUN_ram_02e6869e("[Disp][%s:%d] buffer\'s data pointer is NULL\n","sdbg_ipc_handler",0xe4);
    return 0xffffffff;
  }
  FUN_ram_02e42934();
  return 0;
}
