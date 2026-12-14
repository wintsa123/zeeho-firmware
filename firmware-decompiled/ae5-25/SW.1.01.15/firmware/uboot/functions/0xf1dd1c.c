// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f59074，操作全局量 DAT_9c00005c、DAT_9c000060，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f1dd1c
// 地址：0xf1dd1c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f1dd1c(uint param_1,undefined4 param_2,int param_3,undefined4 param_4,ushort param_5,
                 ushort param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r3;

  if (2 < param_1) {
    return;
  }
  iVar1 = (param_1 + 0xd5) * 0x80;
  *(undefined4 *)(iVar1 + -0x64000000) = 7;
  if (param_1 == 0) {
    uRam9c006a84 = 0;
  }
  else {
    *(undefined4 *)(iVar1 + -0x63fffffc) = 0x210;
  }
  *(uint *)(iVar1 + -0x63fffff8) = (uint)(param_5 >> 1);
  uVar2 = FUN_00f59074((uint)param_5 * 7,10);
  *(undefined4 *)(iVar1 + -0x63fffff4) = uVar2;
  *(undefined4 *)(iVar1 + -0x63fffff0) = 1;
  if (param_1 == 1) {
    uVar2 = 2;
    uRam9c006b1c = 2;
  }
  else {
    *(undefined4 *)(iVar1 + -0x63ffffe4) = 1;
    uVar2 = extraout_r3;
  }
  *(undefined4 *)(iVar1 + -0x63ffffe0) = param_4;
  if (param_1 == 2) {
    uVar2 = 0x1700;
  }
  *(undefined4 *)(iVar1 + -0x63ffffdc) = param_2;
  if (param_1 != 2) {
    uVar2 = 0x1000;
  }
  *(uint *)(iVar1 + -0x63ffffd8) = (uint)param_5;
  *(uint *)(iVar1 + -0x63ffffd4) = param_3 + (uint)param_6 + 1;
  *(uint *)(iVar1 + -0x63ffffd0) = (uint)param_6;
  *(undefined4 *)(&DAT_9c00005c + iVar1) = uVar2;
  *(undefined4 *)(&DAT_9c000060 + iVar1) = 10;
  *(undefined4 *)(iVar1 + -0x63ffff9c) = 0xc0e;
  *(undefined4 *)(&DAT_9c000068 + iVar1) = 0x1000;
  *(undefined4 *)(iVar1 + -0x63ffff94) = 0x101;
  *(undefined4 *)(iVar1 + -0x63ffff8c) = 0x20000;
  return;
}
