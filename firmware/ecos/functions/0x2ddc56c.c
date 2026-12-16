// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02e6c0a2、FUN_ram_02e6c19e、FUN_ram_02e6c0cc、FUN_ram_02d10ba6，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02ddc56c
// 地址：0x2ddc56c
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02ddc56c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int unaff_gp;
  undefined4 local_94;
  undefined1 auStack_90 [96];

  local_94 = 10;
  FUN_ram_02d10b6c(auStack_90,0,0x60);
  pcVar3 = *(char **)(unaff_gp + 0x2e4);
  if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
    FUN_ram_02e6c0a2(&local_94,param_1);
    FUN_ram_02e6c0a2(&local_94,"=");
    iVar1 = FUN_ram_02e6c19e(pcVar3,&local_94);
    if ((iVar1 != 0) &&
       ((iVar1 = FUN_ram_02e6c0cc(iVar1,0x3d), iVar1 != 0 &&
        (iVar2 = FUN_ram_02e6c0cc(iVar1,10), iVar2 != 0)))) {
      iVar2 = (iVar2 - iVar1) + -1;
      if (param_3 <= iVar2) {
        iVar2 = param_3 + -1;
      }
      FUN_ram_02d10ba6(param_2,iVar1 + 1,iVar2);
      *(undefined1 *)(param_2 + iVar2) = 0;
      return iVar2;
    }
  }
  return -1;
}
