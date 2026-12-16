// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6a0cc、FUN_ram_02e6869e、FUN_ram_02d10b6c、FUN_ram_02e6c0e8、FUN_ram_02d24fc2，使用字符串 "[AF]%s:%d:%s"，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e5b8e4
// 地址：0x2e5b8e4
// 组件：eCos
// 反编译器：Ghidra 12.2

int * FUN_ram_02e5b8e4(undefined4 param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;

  piVar1 = (int *)FUN_ram_02e6a0cc(0x418);
  if (piVar1 == (int *)0x0) {
    FUN_ram_02e6869e("[AF]%s:%d:%s","AudioFile_Open",0x3d,"alloc buffer failed\n");
    return (int *)0x0;
  }
  FUN_ram_02d10b6c(piVar1,0,0x418);
  piVar1[1] = 1;
  *piVar1 = 0;
  FUN_ram_02e6c0e8(piVar1 + 6,param_1);
  piVar1[5] = param_2;
  piVar2 = (int *)FUN_ram_02e6a0cc(0xc);
  if (piVar2 == (int *)0x0) {
    FUN_ram_02e6869e("[AF]%s:%d:%s","AudioFile_Open",0x4c,"alloc buffer failed\n");
  }
  else {
    iVar3 = FUN_ram_02d24fc2(0x400,piVar1,0x418);
    if (iVar3 != 0) {
      FUN_ram_02e6869e("[AF]%s:%d:%s","AudioFile_Open",0x53,"IPC req audio service failed\n");
    }
    if (*piVar1 != 0) {
      FUN_ram_02e6a23e(piVar2);
      FUN_ram_02e6a23e(piVar1);
      return (int *)0x0;
    }
    *piVar2 = piVar1[2];
    iVar3 = FUN_ram_02d19e24(piVar1[3]);
    piVar2[1] = iVar3;
    piVar2[2] = piVar1[4];
  }
  FUN_ram_02e6a23e(piVar1);
  return piVar2;
}
