// 功能：置位诊断状态 0x2000087a，将三个输出依次设为 0、1、0。
// 名称：FUN_080147fc
// 地址：0x80147fc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080147fc(undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined2 *param_4,
                 undefined1 *param_5)

{
  DAT_2000087a = 1;
  *param_3 = 0;
  *param_4 = 1;
  *param_5 = 0;
  return;
}
