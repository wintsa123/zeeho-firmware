// 功能：打印辅助包装：传入 seq_file 时调用 seq_vprintf 写入序列文件，传入空指针时改用 vprintk 输出到内核日志，便于同一显示函数供 sysrq 复用。
// 名称：SEQ_printf
// 地址：0xc044c664
// 组件：Linux
// 反编译器：Ghidra 12.2

void SEQ_printf(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_8 = param_3;
  uStack_4 = param_4;
  if (param_1 == 0) {
    vprintk(param_2,&uStack_8);
    return;
  }
  seq_vprintf(param_1,param_2);
  return;
}
