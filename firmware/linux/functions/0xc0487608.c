// 功能：/proc/swaps 的 show 回调：读取当前 swap_info 的文件名、类型、总大小、已用页数（pages-inuse_pages）与优先级，按 seq_printf 表格格式输出。
// 名称：swap_show
// 地址：0xc0487608
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 swap_show(undefined4 param_1,int param_2)

{
  if (param_2 == 1) {
    seq_puts(param_1,"Filename\t\t\t\tType\t\tSize\tUsed\tPriority\n");
    return 0;
  }
  seq_file_path(param_1,*(undefined4 *)(param_2 + 0x84),&DAT_c0751558);
  seq_printf(param_1,&DAT_c0754b38);
  return 0;
}
