// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19ce4、d，使用字符串 "nand"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f10e70
// 地址：0xf10e70
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 * FUN_00f10e70(int param_1,uint param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;

  if (param_1 != 0) {
    if (param_2 < *(ushort *)(param_1 + 0xc)) {
      uVar3 = 0;
      for (puVar1 = *(undefined4 **)(param_1 + 0x10); puVar1 != (undefined4 *)(param_1 + 0x10);
          puVar1 = (undefined4 *)*puVar1) {
        if (uVar3 == param_2) {
          return puVar1;
        }
        uVar3 = uVar3 + 1;
      }
    }
    else {
      iVar2 = *(int *)(param_1 + 8);
      if (*(char *)(iVar2 + 8) == '\x02') {
        pcVar4 = "nand";
      }
      else {
        pcVar4 = "onenand";
        if (*(char *)(iVar2 + 8) != '\x04') {
          pcVar4 = "nor";
        }
      }
      FUN_00f19ce4("invalid partition number %d for device %s%d (%s)\n",param_2,pcVar4,
                   *(undefined1 *)(iVar2 + 9),*(undefined4 *)(iVar2 + 0x18),param_2,param_3);
    }
  }
  return (undefined4 *)0x0;
}
