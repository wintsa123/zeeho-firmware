// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_9c000068，根据条件分支处理，读写参数对象字段，使用常量 0x64000000、0x3070、0x8556。
// 名称：FUN_00f1db94
// 地址：0xf1db94
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f1db94(uint param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (2 < param_1) {
    return;
  }
  iVar1 = (param_1 + 0xd9) * 0x80;
  *(undefined4 *)(iVar1 + -0x64000000) = 0x3070;
  if (param_1 == 2) {
    uVar2 = 0x8556;
  }
  else if (param_1 == 0) {
    uVar2 = 0x8501;
  }
  else {
    uVar2 = 0x8551;
  }
  *(undefined4 *)(iVar1 + -0x63fffffc) = uVar2;
  *(undefined4 *)(iVar1 + -0x63fffff8) = 0x7554;
  *(undefined4 *)(iVar1 + -0x63fffff4) = 0;
  *(undefined4 *)(iVar1 + -0x63fffff0) = 0;
  *(undefined4 *)(iVar1 + -0x63ffffec) = 0;
  *(undefined4 *)(iVar1 + -0x63ffffe0) = 0x2000;
  *(undefined4 *)(iVar1 + -0x63ffffdc) = 0;
  *(undefined4 *)(iVar1 + -0x63ffffd8) = 0;
  *(undefined4 *)(iVar1 + -0x63ffffd4) = 0x10;
  *(undefined4 *)(iVar1 + -0x63ffffd0) = 0x80;
  *(undefined4 *)(iVar1 + -0x63ffffcc) = 0x80;
  *(undefined4 *)(iVar1 + -0x63ffffc0) = 0;
  if (param_2 == 0) {
    uVar2 = 0x402;
  }
  else {
    uVar2 = 0x422;
  }
  *(undefined4 *)(&DAT_9c000068 + iVar1) = uVar2;
  return;
}
