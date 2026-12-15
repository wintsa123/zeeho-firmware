// 功能：初始化 posix_acl 结构：将引用计数 *acl 置 1、a_count（+0xc）置 param_2；条目数组留给调用者填写
// 名称：posix_acl_init
// 地址：0xc04c19e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void posix_acl_init(undefined4 *param_1,undefined4 param_2)

{
  param_1[3] = param_2;
  *param_1 = 1;
  return;
}
