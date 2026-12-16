// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c，读写参数对象字段。
// 名称：FUN_ram_02d8a168
// 地址：0x2d8a168
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d8a168(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  param_2[1] = param_3;
  *param_2 = param_3;
  *(undefined1 *)((int)param_2 + 0xd) = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0xffffffff;
  param_2[9] = 0xffffffff;
  param_2[10] = 0xffffffff;
  param_2[0xb] = 0xffffffff;
  param_2[0xc] = 0xffffffff;
  param_2[0xd] = 0xffffffff;
  *(undefined2 *)((int)param_2 + 10) = 0;
  *(undefined2 *)(param_2 + 4) = 0;
  param_2[5] = 0;
  *(undefined1 *)((int)param_2 + 9) = 0;
  FUN_ram_02d10b6c(param_2 + 0xe,0,0x20);
  *(undefined1 *)((int)param_2 + 0x7b) = 0xff;
  param_2[0x16] = 0xffffffff;
  param_2[0x17] = 0xffffffff;
  param_2[0x1a] = 0xffffffff;
  param_2[0x1b] = 0xffffffff;
  param_2[0x18] = 0xffffffff;
  param_2[0x19] = 0xffffffff;
  param_2[0x1c] = 0xffffffff;
  param_2[0x1d] = 0xffffffff;
  *(undefined1 *)((int)param_2 + 0x79) = 0;
  *(undefined1 *)((int)param_2 + 0x7a) = 0;
  *(undefined1 *)((int)param_2 + 0x7d) = 0;
  *(undefined1 *)((int)param_2 + 0x7e) = 0;
  *(undefined1 *)((int)param_2 + 0x7f) = 0;
  param_2[0x20] = 0;
  *(undefined1 *)(param_2 + 0x21) = 0;
  *(undefined1 *)((int)param_2 + 0x85) = 0;
  *(undefined1 *)((int)param_2 + 0x86) = 0;
  param_2[0x22] = 0;
  param_2[0x23] = 0;
  *(undefined1 *)(param_2 + 0x24) = 0;
  *(undefined2 *)((int)param_2 + 0x92) = 0;
  *(undefined1 *)(param_2 + 0x25) = 0;
  *(undefined2 *)((int)param_2 + 0x96) = 0;
  *(undefined1 *)((int)param_2 + 0xa5) = 0;
  *(undefined1 *)(param_2 + 0x29) = 0;
  return;
}
