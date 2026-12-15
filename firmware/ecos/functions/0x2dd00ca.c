// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2d400、0xa5388、0x1c8。
// 名称：FUN_ram_02dd00ca
// 地址：0x2dd00ca
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dd00ca(int param_1,int param_2,int param_3,undefined4 param_4,int param_5,int param_6
                     ,undefined4 param_7,int param_8)

{
  undefined1 *puVar1;

  if (0x3c < param_3 * 3 + 2U) {
    param_3 = 0;
  }
  puVar1 = (undefined1 *)(*(int *)(param_1 + 0x2d400) + 0xa5388 + param_3 * 0x1c8);
  if (param_2 != 0) {
    if (param_2 == 1) {
      puVar1 = puVar1 + 0x98;
    }
    else {
      puVar1 = puVar1 + 0x130;
    }
    param_6 = param_6 >> 1;
    param_8 = param_8 >> 1;
  }
  *puVar1 = (char)param_2;
  *(short *)(puVar1 + 0x4a) = (short)((uint)(param_5 * param_6) >> 8);
  *(undefined4 *)(puVar1 + 0x14) = 0;
  *(undefined4 *)(puVar1 + 0x20) = 0;
  *(undefined4 *)(puVar1 + 0x1c) = 0;
  *(undefined4 *)(puVar1 + 0x18) = 0;
  puVar1[0x29] = 0;
  puVar1[0x28] = 0;
  *(undefined4 *)(puVar1 + 0x2c) = 0;
  *(int *)(puVar1 + 0x30) = param_5;
  *(int *)(puVar1 + 0x34) = param_6;
  *(undefined4 *)(puVar1 + 0x38) = param_7;
  *(int *)(puVar1 + 0x3c) = param_8;
  *(undefined4 *)(puVar1 + 0x8c) = 0;
  *(undefined4 *)(puVar1 + 0x90) = 0;
  *(undefined4 *)(puVar1 + 0x94) = 0;
  *(undefined4 *)(puVar1 + 0x40) = 0;
  *(undefined4 *)(puVar1 + 0x44) = 0;
  *(undefined4 *)(puVar1 + 4) = 0;
  *(undefined4 *)(puVar1 + 0x10) = 0;
  *(undefined4 *)(puVar1 + 0xc) = 0;
  *(int *)(puVar1 + 0x84) = param_3;
  *(undefined4 *)(puVar1 + 0x88) = param_4;
  return;
}
