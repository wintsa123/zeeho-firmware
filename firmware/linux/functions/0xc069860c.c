// 功能：seq_file 输出任播地址：打印设备 ifindex、设备名、地址和前缀长度。
// 名称：ac6_seq_show
// 地址：0xc069860c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ac6_seq_show(int param_1,int param_2)

{
  seq_printf(param_1,"%-4d %-15s %pi6 %5d\n",*(undefined4 *)(**(int **)(param_1 + 0x48) + 0xc0),
             **(int **)(param_1 + 0x48),param_2,*(undefined4 *)(param_2 + 0x1c));
  return 0;
}
