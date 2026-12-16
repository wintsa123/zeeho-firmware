// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_00f466bc、FUN_00f481b4、FUN_00f466cc、FUN_00f48394，操作全局量 LAB_00f49a70、LAB_00f49b9c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f49bac
// 地址：0xf49bac
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00f49ab4) */
/* WARNING: Removing unreachable block (ram,0x00f49ae0) */
/* WARNING: Removing unreachable block (ram,0x00f49aec) */
/* WARNING: Removing unreachable block (ram,0x00f49b10) */
/* WARNING: Removing unreachable block (ram,0x00f49b18) */
/* WARNING: Removing unreachable block (ram,0x00f49b20) */
/* WARNING: Removing unreachable block (ram,0x00f49b30) */
/* WARNING: Removing unreachable block (ram,0x00f49b38) */
/* WARNING: Removing unreachable block (ram,0x00f49b44) */
/* WARNING: Removing unreachable block (ram,0x00f49b5c) */
/* WARNING: Removing unreachable block (ram,0x00f49b60) */
/* WARNING: Removing unreachable block (ram,0x00f49b70) */
/* WARNING: Removing unreachable block (ram,0x00f49b7c) */

undefined4 FUN_00f49bac(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  if (param_1 == 0) {
    uVar1 = 0xfffffff2;
LAB_00f49a70:
    FUN_00f466bc(uVar1);
    return 0xffffffff;
  }
  iVar2 = FUN_00f481b4(param_1);
  if (iVar2 < 0) {
    uVar1 = 0xffffffdc;
    goto LAB_00f49a70;
  }
  FUN_00f466cc();
  iVar2 = FUN_00f48394(param_1);
  if (iVar2 == 0) {
    uVar1 = 0xffffffed;
  }
  else if (*(int *)(iVar2 + 0xc4) == 0) {
    uVar1 = 0xffffffea;
  }
  else {
    FUN_00f4da7c();
    FUN_00f53144(iVar2);
    iVar3 = FUN_00f47d60(iVar2);
    if (iVar3 == 0) {
      uVar4 = 0;
      FUN_00f4ee88(iVar2);
      goto LAB_00f49b9c;
    }
    uVar1 = 0xfffffff0;
  }
  uVar4 = 0xffffffff;
  FUN_00f466bc(uVar1);
LAB_00f49b9c:
  FUN_00f466d0();
  return uVar4;
}
