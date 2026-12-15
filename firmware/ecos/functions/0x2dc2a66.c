// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2fc、0x307、0x305。
// 名称：FUN_ram_02dc2a66
// 地址：0x2dc2a66
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dc2a66(int param_1,int param_2,undefined1 *param_3,undefined1 *param_4,int param_5)

{
  undefined1 uVar1;
  undefined1 uVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int unaff_gp;

  iVar5 = param_5 + param_2;
  if (*(char *)(param_1 + 0x2fc) == '\x01') {
    if (((*(byte *)(param_5 + param_2) & 0xf0) == 0xf0) && (*(char *)(iVar5 + 1) == '\a')) {
      *param_3 = 1;
    }
    *(undefined1 *)(param_1 + 0x2fc) = 0;
  }
  uVar1 = *(undefined1 *)(param_1 + 0x307);
  sVar3 = *(short *)(param_1 + 0x305);
  *(undefined1 *)(param_1 + 0x304) = *(undefined1 *)(param_1 + 0x305);
  *(undefined1 *)(param_1 + 0x305) = *(undefined1 *)(param_1 + 0x306);
  *(undefined1 *)(param_1 + 0x306) = uVar1;
  uVar2 = *(undefined1 *)(param_5 + param_2);
  *(undefined1 *)(param_1 + 0x307) = uVar2;
  sVar4 = CONCAT11(uVar2,uVar1);
  if ((*(short *)(unaff_gp + -0x1fd94) == sVar3) && (*(short *)(unaff_gp + -0x1fd92) == sVar4)) {
    if (0x92e < param_2) {
      *(undefined1 *)(param_1 + 0x2fc) = 1;
    }
    if (((*(char *)(param_1 + 0x2fc) != '\x01') && ((*(byte *)(iVar5 + 1) & 0xf0) == 0xf0)) &&
       (*(char *)(iVar5 + 2) == '\a')) {
      *param_3 = 1;
    }
  }
  if ((*(short *)(unaff_gp + -0x1fd98) == sVar3) && (*(short *)(unaff_gp + -0x1fd96) == sVar4)) {
    *param_4 = 1;
  }
  uVar1 = *(undefined1 *)(param_1 + 0x307);
  sVar3 = *(short *)(param_1 + 0x305);
  *(undefined1 *)(param_1 + 0x304) = *(undefined1 *)(param_1 + 0x305);
  *(undefined1 *)(param_1 + 0x305) = *(undefined1 *)(param_1 + 0x306);
  *(undefined1 *)(param_1 + 0x306) = uVar1;
  uVar2 = *(undefined1 *)(iVar5 + 1);
  *(undefined1 *)(param_1 + 0x307) = uVar2;
  sVar4 = CONCAT11(uVar2,uVar1);
  if ((*(short *)(unaff_gp + -0x1fd94) == sVar3) && (*(short *)(unaff_gp + -0x1fd92) == sVar4)) {
    if (0x92d < param_2) {
      *(undefined1 *)(param_1 + 0x2fc) = 1;
    }
    if (((*(char *)(param_1 + 0x2fc) != '\x01') && ((*(byte *)(iVar5 + 2) & 0xf0) == 0xf0)) &&
       (*(char *)(iVar5 + 3) == '\a')) {
      *param_3 = 1;
    }
  }
  if ((*(short *)(unaff_gp + -0x1fd98) == sVar3) && (*(short *)(unaff_gp + -0x1fd96) == sVar4)) {
    *param_4 = 1;
  }
  return;
}
