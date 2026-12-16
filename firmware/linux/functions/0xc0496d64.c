// 功能：将调用转交给 strlcpy。
// 名称：__set_task_comm
// 地址：0xc0496d64
// 组件：Linux
// 反编译器：Ghidra 12.2

void __set_task_comm(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  strlcpy(param_1 + 0x30c,param_2,0x10,param_4,param_4);
  return;
}
