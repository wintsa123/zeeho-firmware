// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x818，返回处理结果。
// 名称：FUN_ram_02e3982e
// 地址：0x2e3982e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e3982e(uint param_1,int *param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int unaff_gp;

  iVar2 = *(int *)(unaff_gp + 0x818 + param_1 * 0x14);
  if (2 < param_1) {
    return 4;
  }
  if (iVar2 == 0) {
    param_2[5] = 0;
    param_2[4] = 0;
    param_2[3] = 0;
    param_2[2] = 0;
    param_2[1] = 0;
    *param_2 = 0;
  }
  else {
    iVar2 = *(int *)(iVar2 + 0xa8);
    if (iVar2 == 0) {
      return 1;
    }
    iVar3 = (*(ushort *)(iVar2 + 4) & 0xff | (uint)*(ushort *)(iVar2 + 4)) << 8;
    param_2[1] = iVar3;
    param_2[5] = iVar3;
    param_2[4] = (*(ushort *)(iVar2 + 6) & 0xff | (uint)*(ushort *)(iVar2 + 6)) << 8;
    param_2[3] = (*(ushort *)(iVar2 + 0x10) & 0xff | (uint)*(ushort *)(iVar2 + 0x10)) << 8;
    uVar1 = *(ushort *)(iVar2 + 0x16);
    param_2[2] = (*(ushort *)(iVar2 + 0x12) & 0xff | (uint)*(ushort *)(iVar2 + 0x12)) << 8;
    *param_2 = (uVar1 & 0xff | (uint)uVar1) << 8;
  }
  return 0;
}
