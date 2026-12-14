// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_00f466bc、FUN_00f481b4、FUN_00f466cc、FUN_00f485c0，操作全局量 LAB_00f48674、LAB_00f4873c，根据条件分支处理，返回处理结果。
// 名称：FUN_00f496ec
// 地址：0xf496ec
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00f486c0) */

undefined4 FUN_00f496ec(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int local_24;
  int local_20;
  int local_1c;

  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  if (param_2 == 0 || param_1 == 0) {
    uVar1 = 0xfffffff2;
LAB_00f48674:
    FUN_00f466bc(uVar1);
    return 0xffffffff;
  }
  iVar2 = FUN_00f481b4(param_1);
  if (iVar2 < 0) {
    uVar1 = 0xffffffdc;
    goto LAB_00f48674;
  }
  FUN_00f466cc();
  iVar3 = FUN_00f485c0(0,param_1,0,1,&local_24,&local_20,&local_1c);
  iVar2 = 0;
  if (iVar3 != 0) {
    iVar2 = FUN_00f483d0(iVar3,0,&local_1c);
  }
  if ((local_24 == 0) && (local_20 != 0)) {
    uVar1 = 0xffffffec;
  }
  else if (local_1c == 0) {
    if ((local_24 != 0) && (iVar2 != 0)) {
      uVar1 = FUN_00f47f58(iVar2,param_2);
      goto LAB_00f4873c;
    }
    uVar1 = 0xfffffffe;
  }
  else {
    uVar1 = 0xffffffd8;
  }
  FUN_00f466bc(uVar1);
  uVar1 = 0xffffffff;
LAB_00f4873c:
  FUN_00f466d0();
  return uVar1;
}
