// 功能：读取 pipe_info。
// 名称：get_pipe_info
// 地址：0xc0498430
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 get_pipe_info(int param_1)

{
  undefined4 uVar1;

  if (*(undefined **)(param_1 + 0x14) == &DAT_c06d2afc) {
    uVar1 = *(undefined4 *)(param_1 + 0x78);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
