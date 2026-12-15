// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e15262
// 地址：0x2e15262
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e15262(byte *param_1,byte *param_2,undefined1 *param_3,undefined1 *param_4)

{
  byte bVar1;

  bVar1 = *param_1;
  if ((bVar1 & 0xf0) == 0xf0) {
    *param_3 = 4;
    *param_4 = 3;
    param_2[2] = param_1[3] & 0x3f | param_1[2] << 6;
    param_2[1] = param_1[1] << 4 | (param_1[2] & 0x3d) << 2;
    bVar1 = (byte)((int)(param_1[1] & 0x30) >> 4) | (*param_1 & 7) << 2;
  }
  else {
    if ((bVar1 & 0xe0) == 0xe0) {
      *param_3 = 3;
      *param_4 = 2;
      *param_2 = *param_1 << 4 | (param_1[1] & 0x3d) << 2;
      param_2[1] = param_1[2] & 0x3f | param_1[1] << 6;
      return;
    }
    if ((bVar1 & 0xc0) == 0xc0) {
      *param_3 = 2;
      *param_4 = 2;
      param_2[1] = param_1[1] & 0x3f | *param_1 << 6;
      bVar1 = (byte)((int)(*param_1 & 0x1c) >> 2);
    }
    else {
      *param_3 = 1;
      *param_4 = 2;
      param_2[1] = *param_1;
      bVar1 = 0;
    }
  }
  *param_2 = bVar1;
  return;
}
