// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dcfebc、FUN_ram_02dcfd2e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02dcff08
// 地址：0x2dcff08
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dcff08(int param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int unaff_gp;
  uint local_34;

  local_34 = 0xff;
  bVar2 = *(byte *)(param_1 + 0x2d2cf);
  piVar5 = (int *)(*(int *)(param_1 + 0x2d400) + 0xa7b48);
  bVar1 = *(byte *)(*(int *)(param_1 + 0x2d400) + 0xa7c39);
  iVar6 = 0;
  while( true ) {
    if ((int)(uint)bVar1 <= iVar6) {
      return 0;
    }
    iVar3 = *piVar5;
    piVar5 = piVar5 + 1;
    if ((*(int *)(iVar3 + 0x18) != 0) && (iVar3 = FUN_ram_02dcfebc(), iVar3 == 0)) break;
    iVar6 = iVar6 + 1;
  }
  uVar4 = FUN_ram_02dcfd2e(param_1,iVar6,&local_34);
  if (uVar4 != 0xff) {
    iVar6 = unaff_gp + (uint)bVar2 * 0x468;
    *(uint *)(iVar6 + 0x1b1a4) = 1 << (uVar4 & 0x1f) | *(uint *)(iVar6 + 0x1b1a4);
  }
  if (local_34 == 0xff) {
    return 1;
  }
  iVar6 = unaff_gp + (uint)bVar2 * 0x468;
  *(uint *)(iVar6 + 0x1b1ac) = 1 << (local_34 & 0x1f) | *(uint *)(iVar6 + 0x1b1ac);
  return 1;
}
