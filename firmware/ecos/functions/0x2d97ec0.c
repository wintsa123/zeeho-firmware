// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "[H264]ERROR, %s:%d\t%s "，并访问全局量 DAT_ram_02e9caf4，根据条件分支处理。
// 名称：FUN_ram_02d97ec0
// 地址：0x2d97ec0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d97ec0(int param_1,uint *param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  int unaff_gp;

  if (0x20 < param_3) {
    FUN_ram_02e6869e("[H264]ERROR, %s:%d\t%s\n","avd/codec/h264vid.c",0x1fa6,&DAT_ram_02e9caf4);
  }
  piVar1 = (int *)(unaff_gp + 0x1899c + param_1 * 0x1c);
  puVar4 = (uint *)(piVar1 + 6);
  uVar3 = 0;
  while (param_3 = param_3 - 1, param_3 != 0xffffffff) {
    if (piVar1[5] == 0) {
      piVar1[5] = 8;
      if ((uint)piVar1[2] <= *puVar4) {
        *puVar4 = 0;
      }
      uVar2 = *puVar4;
      *puVar4 = uVar2 + 1;
      *(byte *)(piVar1 + 4) = *(byte *)(*piVar1 + uVar2);
      piVar1[3] = piVar1[3] + -1;
    }
    uVar3 = (int)(uint)*(byte *)(piVar1 + 4) >> (piVar1[5] - 1U & 0x1f) & 1U | uVar3 << 1;
    piVar1[5] = piVar1[5] - 1U;
  }
  *param_2 = uVar3;
  return 1;
}
