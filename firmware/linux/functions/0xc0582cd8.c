// 功能：解析并写入 int 类型设备属性：用 simple_strtol 按 base 0 转换，输入无数字则报 -EINVAL。
// 名称：device_store_int
// 地址：0xc0582cd8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 device_store_int(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iStack_14;

  uVar1 = simple_strtol(param_3,&iStack_14,0);
  if (iStack_14 == param_3) {
    param_4 = 0xffffffea;
  }
  else {
    **(undefined4 **)(param_2 + 0x10) = uVar1;
  }
  return param_4;
}
