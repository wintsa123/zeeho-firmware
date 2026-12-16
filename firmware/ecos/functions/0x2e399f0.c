// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e39688、FUN_ram_02e389f0、FUN_ram_02e38a4a，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e399f0
// 地址：0x2e399f0
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02e399f0(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  int unaff_gp;
  int local_24;

  local_24 = 0;
  FUN_ram_02e39688(param_1,&local_24);
  if (local_24 == 0) {
    return true;
  }
  FUN_ram_02e389f0(param_1);
  uVar1 = (uint)*(ushort *)(*(int *)(local_24 + 0xa8) + 6);
  iVar3 = (uVar1 & 0xff | uVar1) << 8;
  iVar2 = *(int *)(unaff_gp + 0x854) + param_1 * 0x80;
  if (((iVar3 == *(int *)(iVar2 + 0x44)) &&
      (uVar1 = (uint)*(ushort *)(*(int *)(local_24 + 0xa8) + 4), iVar4 = (uVar1 & 0xff | uVar1) << 8
      , iVar4 == *(int *)(iVar2 + 0x4c))) && (iVar3 == *(int *)(iVar2 + 0x290))) {
    bVar5 = iVar4 != *(int *)(iVar2 + 0x294);
  }
  else {
    bVar5 = true;
  }
  FUN_ram_02e38a4a(param_1);
  return bVar5;
}
