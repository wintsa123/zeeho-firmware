// 功能：切换诊断周期并在结束时处理累计记录。先调用 0x80131d0，模式 2 再按组号筛选已配置条目，按记录类型调用 0x8013320。
// 名称：FUN_08013990
// 地址：0x8013990
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08013990(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;

  if (DAT_20000738 == '\x02') {
    uVar4 = FUN_080131d0(param_1,param_2);
    if ((param_1 < 5) && (param_2 == 2)) {
      piVar3 = (int *)&DAT_20000754;
      do {
        if (((((short)piVar3[1] != 0) && (*piVar3 != 0)) &&
            (iVar2 = *(int *)(*piVar3 + 4), iVar2 != 0)) &&
           ((*(char *)(iVar2 + 4) == '\x01' &&
            (uVar1 = (uint)*(byte *)(iVar2 + 6), uVar1 == param_1)))) {
          if (*(char *)(iVar2 + 1) == '\x04') {
            FUN_08013320(piVar3,4,uVar1,4,param_4);
          }
          else if (*(char *)(iVar2 + 1) == '\x01') {
            FUN_08013320(piVar3,1,uVar1,1,param_4);
          }
        }
        piVar3 = piVar3 + 4;
      } while (piVar3 != (int *)0x200007e4);
    }
  }
  else {
    uVar4 = 1;
  }
  return uVar4;
}
