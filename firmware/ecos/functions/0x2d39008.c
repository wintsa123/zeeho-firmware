// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d399e8、FUN_ram_02d39c5c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d39008
// 地址：0x2d39008
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d39008(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 *local_168;
  int local_164;
  undefined1 auStack_15c [300];

  iVar3 = *(int *)(param_1 + 0x11e0);
  if ((iVar3 == param_2) && (*(int *)(param_1 + 0x11d0) == *(int *)(param_1 + 0x11cc))) {
    iVar6 = 0;
  }
  else {
    iVar6 = param_1 + 0x1690;
    if (iVar3 == 0) {
      iVar6 = FUN_ram_02d399e8(iVar6,*(undefined4 *)(param_1 + 0x11cc),param_2 * 1000,1);
    }
    else {
      iVar4 = *(int *)(param_1 + 0x11e4) * 10 + 5;
      iVar1 = FUN_ram_02d399e8(auStack_15c,(short)iVar3 * 1000,*(undefined4 *)(param_1 + 0x11cc),0);
      local_164 = param_1 + 0x1c10;
      iVar5 = iVar4 * (*(int *)(param_1 + 0x11cc) / 1000);
      iVar2 = -(iVar5 * 2 + 8U & 0xfffffff8);
      local_168 = auStack_15c + iVar2 + -0xc;
      iVar3 = FUN_ram_02d39c5c(auStack_15c,auStack_15c + iVar2 + -0xc,local_164,iVar4 * iVar3);
      iVar2 = FUN_ram_02d399e8(iVar6,*(undefined4 *)(param_1 + 0x11cc),(short)param_2 * 1000,1);
      iVar6 = FUN_ram_02d39c5c(iVar6,local_164,local_168,iVar5);
      iVar6 = iVar6 + iVar1 + iVar3 + iVar2;
    }
  }
  *(undefined4 *)(param_1 + 0x11d0) = *(undefined4 *)(param_1 + 0x11cc);
  return iVar6;
}
