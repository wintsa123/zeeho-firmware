// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f466cc、FUN_00f466bc、FUN_00f4c2d8、FUN_00f4c304、FUN_00f57ef8，操作全局量 DAT_00f6d4c7，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f49e74
// 地址：0xf49e74
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 *
FUN_00f49e74(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  FUN_00f466cc();
  if ((param_1 == (undefined4 *)0x0) || ((*(byte *)((int)param_1 + 0x226) & 0x10) == 0)) {
    param_1 = (undefined4 *)0x0;
    FUN_00f466bc(0xfffffff7);
  }
  else {
    FUN_00f466bc(0);
    if (param_1[0x86] == 0) {
      param_1 = (undefined4 *)0x0;
    }
    else {
      iVar1 = FUN_00f4c2d8();
      iVar3 = (int)param_1 + 0xb;
      *param_1 = *(undefined4 *)(iVar1 + 0x30);
      uVar2 = (int)(param_1[0x89] << 0xc) >> 0xc;
      param_1[0x89] = param_1[0x89] & 0xfff00000 | (uVar2 & 0xfffff) + 1 & 0xfffff;
      param_1[1] = uVar2;
      param_1[0x43] = param_1[0x86];
      FUN_00f4c304(param_1[0x86],iVar3,0x100,uVar2,param_4);
      iVar1 = FUN_00f57ef8(iVar3,0x101);
      if (iVar1 == 0) {
        FUN_00f57d7c(iVar3,&DAT_00f6d4c7);
      }
      *(undefined2 *)(param_1 + 2) = 0x110;
      FUN_00f47dec(param_1);
    }
  }
  FUN_00f466d0();
  return param_1;
}
