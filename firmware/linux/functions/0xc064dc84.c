// 功能：查找并用模块自动加载请求 xt target：限制名称长度，xt_find_target 失败后 request_module('%st_%s') 再查，返回指针或错误码。
// 名称：xt_request_find_target
// 地址：0xc064dc84
// 组件：Linux
// 反编译器：Ghidra 12.2

uint xt_request_find_target(int param_1,char *param_2,undefined4 param_3)

{
  size_t sVar1;
  uint uVar2;

  sVar1 = strnlen(param_2,0x1d);
  if (sVar1 == 0x1d) {
    return 0xffffffea;
  }
  uVar2 = xt_find_target(param_1,param_2,param_3);
  if (uVar2 < 0xfffff001) {
    return uVar2;
  }
  __request_module(1,"%st_%s",*(undefined4 *)(&DAT_c06f9424 + param_1 * 4),param_2);
  uVar2 = xt_find_target(param_1,param_2,param_3);
  return uVar2;
}
