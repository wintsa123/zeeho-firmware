// 功能：系统调用 138，处理 16 位标识兼容接口，按凭据检查决定是否更新文件访问用户号，返回原值。
// 名称：sys_setfsuid16
// 地址：0xc0452210
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_setfsuid16(uint param_1)

{
  param_1 = param_1 & 0xffff;
  if (param_1 == 0xffff) {
    param_1 = 0xffffffff;
  }
  sys_setfsuid(param_1);
  return;
}
