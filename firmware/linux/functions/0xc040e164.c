// 功能：系统调用 266，把兼容结构长度 88 字节改为 84 后转交 sys_statfs64，其他长度原样传递。
// 名称：sys_statfs64_wrapper
// 地址：0xc040e164
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_statfs64_wrapper(undefined4 param_1,int param_2)

{
  if (param_2 == 0x58) {
    param_2 = 0x54;
  }
  sys_statfs64(param_1,param_2);
  return;
}
