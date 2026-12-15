// 功能：系统调用 95，以 16 位兼容格式修改描述符所指文件的属主和组号。
// 名称：sys_fchown16
// 地址：0xc0451f7c
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_fchown16(undefined4 param_1,uint param_2,ushort param_3)

{
  uint uVar1;

  param_2 = param_2 & 0xffff;
  if (param_2 == 0xffff) {
    param_2 = 0xffffffff;
  }
  if (param_3 == 0xffff) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (uint)param_3;
  }
  sys_fchown(param_1,param_2,uVar1);
  return;
}
