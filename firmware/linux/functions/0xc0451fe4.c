// 功能：系统调用 70，处理 16 位标识兼容接口，更新真实和有效用户号并核对旧凭据与权限。
// 名称：sys_setreuid16
// 地址：0xc0451fe4
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_setreuid16(uint param_1,ushort param_2)

{
  uint uVar1;

  param_1 = param_1 & 0xffff;
  if (param_1 == 0xffff) {
    param_1 = 0xffffffff;
  }
  if (param_2 == 0xffff) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (uint)param_2;
  }
  sys_setreuid(param_1,uVar1);
  return;
}
