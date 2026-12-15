// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d98016、FUN_ram_02ddb76c，操作全局量 LAB_ram_02dd972e、LAB_ram_02dd9746，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dd96ec
// 地址：0x2dd96ec
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02dd96ec(int param_1)

{
  int extraout_a1;
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x10);
  *(code **)(iVar2 + 8) = FUN_ram_02dd8fc6;
  if (*(char *)(iVar2 + 0x2d2d0) == '\0') {
    if ((*(byte *)(iVar2 + 0x2d340) >> 4 & 1) == 0) {
      iVar1 = FUN_ram_02d98016(1);
      if (iVar1 == 0) {
        if (*(char *)(iVar2 + 0x2d2d0) != '\0') goto LAB_ram_02dd972e;
LAB_ram_02dd9746:
        if ((*(byte *)(iVar2 + 0x2d340) >> 4 & 1) == 0) {
          FUN_ram_02d98016(2);
          iVar1 = extraout_a1;
        }
        else {
          iVar1 = _DAT_ram_9c00f004;
        }
        goto LAB_ram_02dd9766;
      }
    }
    else if (_DAT_ram_9c00f004 == 0) goto LAB_ram_02dd9746;
LAB_ram_02dd9712:
    iVar1 = 1;
  }
  else {
    if (_DAT_ram_9c00d404 != 0) goto LAB_ram_02dd9712;
LAB_ram_02dd972e:
    iVar1 = _DAT_ram_9c00d404;
LAB_ram_02dd9766:
    FUN_ram_02ddb76c(iVar2,iVar1);
    iVar1 = 3;
  }
  *(int *)(*(int *)(iVar2 + 0x2d400) + 0x1b8) =
       *(int *)(*(int *)(iVar2 + 0x2d400) + 0xa80e8) + iVar1;
  return 1;
}
