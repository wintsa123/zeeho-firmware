// 功能：通道组的模式通知回调。模块启用时标记组内处于指定阶段的成员并经 0x802f64c 提交模式 3，组零另清除一项诊断使能。
// 名称：FUN_0802f7c4
// 地址：0x802f7c4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0802f7c4(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  byte bVar3;

  if (DAT_20000224 != '\0') {
    if (param_1 == 0) {
      FUN_08013f6c(1,0,param_3,DAT_20000224,param_4);
    }
    iVar1 = _DAT_20000228;
    piVar2 = *(int **)(_DAT_20006c00 + 8);
    if ((char)piVar2[1] != '\0') {
      bVar3 = 0;
      do {
        if ((*(byte *)(*piVar2 + (uint)bVar3) == param_1) && (*(char *)(iVar1 + 0x12) == '\x04')) {
          *(undefined1 *)(iVar1 + 4) = 1;
        }
        bVar3 = bVar3 + 1;
      } while (bVar3 < *(byte *)(piVar2 + 1));
    }
    FUN_0802f64c(param_1,3);
  }
  return;
}
