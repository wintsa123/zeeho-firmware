// 功能：处理 chpart 命令，解析目标设备的分区标识并切换当前分区。
// 名称：FUN_00f12610
// 地址：0xf12610
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f12610(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined1 local_19;
  int local_18;
  undefined1 auStack_14 [8];

  iVar2 = FUN_00f11e88();
  if (iVar2 == 0) {
    if (param_3 < 2) {
      FUN_00f19ce4("no partition id specified\n");
    }
    else {
      iVar2 = FUN_00f11cc8(*(undefined4 *)(param_4 + 4),&local_18,&local_19,auStack_14);
      if (iVar2 == 0) {
        _DAT_00f833a8 = local_18;
        DAT_00f83bc4 = local_19;
        FUN_00f11054();
        cVar1 = *(char *)(*(int *)(local_18 + 8) + 8);
        if (cVar1 == '\x02') {
          pcVar3 = "nand";
        }
        else {
          pcVar3 = "onenand";
          if (cVar1 != '\x04') {
            pcVar3 = "nor";
          }
        }
        FUN_00f19ce4("partition changed to %s%d,%d\n",pcVar3,
                     *(undefined1 *)(*(int *)(local_18 + 8) + 9),local_19);
        return 0;
      }
    }
  }
  return 1;
}
