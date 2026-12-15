// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7f2ec，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02da1dc8
// 地址：0x2da1dc8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02da1dc8(uint param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int unaff_gp;

  iVar2 = FUN_ram_02d7f2ec();
  iVar4 = (param_1 >> 3 & 1) + 2;
  if (((*(uint *)(unaff_gp + -0x1dffc) >> 5 & 1) == 0) && (iVar2 == 0)) {
    *(int *)(param_3 + 0x3cc) = *(int *)(param_3 + 0x3cc) + iVar4 * *(int *)(unaff_gp + -0x1dff0);
    cVar1 = '\0';
  }
  else {
    uVar3 = *(uint *)(param_3 + 0x34);
    iVar2 = *(int *)(param_3 + 0x3c4);
    if ((uVar3 >> 0x1b & 1) == 0) {
      return;
    }
    if (iVar2 == 0) {
      iVar2 = 0x1e;
    }
    *(undefined1 *)(unaff_gp + -0x1e321) = 0;
    cVar1 = (char)iVar4 + (char)((iVar2 * (uVar3 & 0xffffff)) / 1000) * '\x02';
  }
  *(char *)(unaff_gp + -0x1e330) = cVar1;
  return;
}
