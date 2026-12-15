// 功能：保存输入首字节，并以第二参数作为命令标识提交成功应答。
// 名称：FUN_0010702c
// 地址：0x10702c
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

undefined4 FUN_0010702c(undefined1 *param_1,undefined4 param_2)

{
  DAT_0016928d = *param_1;
  FUN_00106fa4(param_2,0);
  return 0;
}
