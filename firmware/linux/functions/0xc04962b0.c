// 功能：__get_task_comm：把 task->comm 复制到调用者缓冲区并返回
// 名称：__get_task_comm
// 地址：0xc04962b0
// 组件：Linux
// 反编译器：Ghidra 12.2

char * __get_task_comm(char *param_1,size_t param_2,int param_3)

{
  strncpy(param_1,(char *)(param_3 + 0x30c),param_2);
  return param_1;
}
