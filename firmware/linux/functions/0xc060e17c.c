// 功能：按 call/async/reply 类型格式化一条 binder 事务日志到 seq_file。
// 名称：print_binder_transaction_log_entry
// 地址：0xc060e17c
// 组件：Linux
// 反编译器：Ghidra 12.2

void print_binder_transaction_log_entry(undefined4 param_1,undefined4 *param_2)

{
  char *pcVar1;

  if (param_2[1] == 2) {
    pcVar1 = "reply";
  }
  else {
    pcVar1 = "async";
    if (param_2[1] != 1) {
      pcVar1 = "call ";
    }
  }
  seq_printf(param_1,"%d: %s from %d:%d to %d:%d node %d handle %d size %d:%d\n",*param_2,pcVar1,
             param_2[2],param_2[3],param_2[5],param_2[6],param_2[7],param_2[4],param_2[8],param_2[9]
            );
  return;
}
