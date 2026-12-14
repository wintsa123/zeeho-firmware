// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57fa0、FUN_00f57dbc、FUN_00f57ed8、FUN_00f57e6c，操作全局量 DAT_00f77610、DAT_00f64bac，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f05b44
// 地址：0xf05b44
// 组件：U-Boot
// 反编译器：Ghidra 12.2

char * FUN_00f05b44(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  undefined4 local_74;
  undefined1 auStack_70 [96];

  local_74 = 10;
  FUN_00f57fa0(auStack_70,0,0x60);
  if (DAT_00f77610 != (char *)0x0) {
    FUN_00f57dbc(&local_74,param_1);
    FUN_00f57dbc(&local_74,&DAT_00f64bac);
    pcVar5 = DAT_00f77610;
    iVar1 = FUN_00f57ed8(&local_74);
    if (0 < iVar1) {
      iVar4 = 0x2800;
      do {
        do {
          pcVar3 = pcVar5 + 1;
          if ((*pcVar5 == '\0') || (*pcVar5 == '\n')) break;
          iVar4 = iVar4 + -1;
          pcVar5 = pcVar3;
        } while (0 < iVar4);
        if (*pcVar5 == '\0') {
          return (char *)0x0;
        }
        iVar2 = FUN_00f57e6c(pcVar5,&local_74,iVar1);
        if (iVar2 == 0) {
          return pcVar5 + iVar1;
        }
        iVar4 = iVar4 + -1;
        pcVar5 = pcVar5 + 1;
      } while (0 < iVar4);
    }
  }
  return (char *)0x0;
}
