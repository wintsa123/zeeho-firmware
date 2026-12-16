// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6e35c、FUN_ram_02e6e2fc，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e6e3d2
// 地址：0x2e6e3d2
// 组件：eCos
// 反编译器：Ghidra 12.2

longlong FUN_ram_02e6e3d2(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int unaff_gp;
  longlong lVar4;
  longlong lVar5;

  FUN_ram_02e6e35c();
  iVar1 = *param_1;
  uVar3 = param_1[1];
  if ((iVar1 == 0) && (uVar3 == 0)) {
    return 0;
  }
  lVar4 = FUN_ram_02e6e2fc(iVar1,iVar1 >> 0x1f,unaff_gp + 0x64d0);
  iVar1 = (int)uVar3 >> 0x1f;
  if (param_2 != 0) {
    uVar2 = *(uint *)(unaff_gp + 0x6488) - 1;
    uVar3 = uVar2 + uVar3;
    iVar1 = (uint)(uVar2 < *(uint *)(unaff_gp + 0x6488)) + *(int *)(unaff_gp + 0x648c) + -1 + iVar1
            + (uint)(uVar3 < uVar2);
  }
  lVar5 = FUN_ram_02e6e2fc(uVar3,iVar1,unaff_gp + 0x64f0);
  return lVar4 + lVar5;
}
