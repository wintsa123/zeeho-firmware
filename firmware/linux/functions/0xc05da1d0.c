// 功能：EAN 控制请求处理：对不支持的标准请求类型返回 -ENOTSUPP，其余返回 0 交给默认处理。
// 名称：ean_setup
// 地址：0xc05da1d0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ean_setup(undefined4 param_1,short *param_2)

{
  undefined4 uVar1;

  if (*param_2 == 0x102) {
    uVar1 = 0xffffffa1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
